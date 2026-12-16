// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：GetBytesTotalSize
// 地址：0x34324
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetBytesTotalSize() const */

undefined8 __thiscall Aws::Transfer::TransferHandle::GetBytesTotalSize(TransferHandle *this)

{
  ExclusiveAccess(this + 0x90);
  DataMemoryBarrier(0x1b);
  return *(undefined8 *)(this + 0x90);
}
