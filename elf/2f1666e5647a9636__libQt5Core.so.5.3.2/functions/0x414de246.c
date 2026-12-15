// 功能：实现 progressMinimum：处理相关业务逻辑；调用 QFutureWatcherBase::progressMinimum，返回处理结果。
// 名称：progressMinimum
// 地址：0x414de246
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::progressMinimum() const */

undefined4 __thiscall QFutureWatcherBase::progressMinimum(QFutureWatcherBase *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  return *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18);
}
