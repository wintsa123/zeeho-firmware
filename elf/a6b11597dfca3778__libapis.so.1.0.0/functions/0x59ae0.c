// 功能：发出 OTAControl 的 regDevSuccess 信号。
// 名称：regDevSuccess
// 地址：0x59ae0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::regDevSuccess() */

void __thiscall OTAControl::regDevSuccess(OTAControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
