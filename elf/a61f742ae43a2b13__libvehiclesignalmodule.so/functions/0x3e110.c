// 功能：在锁保护下判断传输是否拥有任意分片（queued、pending、failed 或 completed 任一集合非空）。
// 名称：HasParts
// 地址：0x3e110
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::HasParts() const */

undefined4 __thiscall Aws::Transfer::TransferHandle::HasParts(TransferHandle *this)

{
  undefined4 uVar1;
  mutex *local_c;

  local_c = (mutex *)(this + 0x240);
  std::mutex::lock(local_c);
  if (((*(int *)(this + 100) == 0) && (*(int *)(this + 0x4c) == 0)) && (*(int *)(this + 0x7c) == 0))
  {
    uVar1 = 0;
    if (*(int *)(this + 0x34) != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_c);
  return uVar1;
}
