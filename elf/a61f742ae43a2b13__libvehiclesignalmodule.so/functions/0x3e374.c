// 功能：阻塞等待传输结束：在状态锁下循环等待，直到状态进入终态且不存在 pending 分片，等待使用条件变量 +0x270。
// 名称：WaitUntilFinished
// 地址：0x3e374
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::WaitUntilFinished() const */

void Aws::Transfer::TransferHandle::WaitUntilFinished(void)

{
  TransferHandle *in_r0;
  int iVar1;
  uint in_r1;
  mutex *local_18;
  uint local_14;

  local_18 = (mutex *)(in_r0 + 600);
  local_14 = in_r1 & 0xffffff00;
  std::mutex::lock(local_18);
  local_14 = CONCAT31(local_14._1_3_,1);
  while ((iVar1 = FUN_0003de56(*(undefined4 *)(in_r0 + 0x140)), iVar1 == 0 ||
         (iVar1 = HasPendingParts(in_r0), iVar1 != 0))) {
    std::condition_variable::wait((unique_lock *)(in_r0 + 0x270));
  }
  std::unique_lock<std::mutex>::~unique_lock((unique_lock<std::mutex> *)&local_18);
  return;
}
