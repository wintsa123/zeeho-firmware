// 功能：加锁清理传输句柄的下载输出流：若 +0x21c 流对象非空则 flush、按虚表析构并用 Aws::Free 回收，随后置空。
// 名称：CleanupDownloadStream
// 地址：0x3e05a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::CleanupDownloadStream() */

void __thiscall Aws::Transfer::TransferHandle::CleanupDownloadStream(TransferHandle *this)

{
  int *piVar1;
  int iVar2;
  mutex *local_14;

  local_14 = (mutex *)(this + 0x228);
  std::mutex::lock(local_14);
  if (*(int *)(this + 0x21c) != 0) {
    std::ostream::flush();
    piVar1 = *(int **)(this + 0x21c);
    if (piVar1 != (int *)0x0) {
      iVar2 = ((undefined4 *)*piVar1)[-2];
      (**(code **)*piVar1)();
      Aws::Free((void *)((int)piVar1 + iVar2));
    }
    *(undefined4 *)(this + 0x21c) = 0;
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
