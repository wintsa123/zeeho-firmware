// 功能：发出 ComDeviceSelect 的 refreshDevList 信号。
// 名称：refreshDevList
// 地址：0x41eacc78
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::refreshDevList() */

void __thiscall ComDeviceSelect::refreshDevList(ComDeviceSelect *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
