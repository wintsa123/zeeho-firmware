// 功能：QFutureWatcherBase：判断是否为 Paused。
// 名称：isPaused
// 地址：0x414de2bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::isPaused() const */

bool __thiscall QFutureWatcherBase::isPaused(QFutureWatcherBase *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  return (*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 0x10) != 0;
}
