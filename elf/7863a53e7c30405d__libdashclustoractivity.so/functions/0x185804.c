// 功能：发出 SystemUpgrade 的 signal_ReturnDashBoard 信号。
// 名称：signal_ReturnDashBoard
// 地址：0x185804
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::signal_ReturnDashBoard() */

void __thiscall SystemUpgrade::signal_ReturnDashBoard(SystemUpgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
