// 功能：发出 Parklines 的 paintFinished 信号。
// 名称：paintFinished
// 地址：0xa5ea4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::paintFinished() */

void __thiscall Parklines::paintFinished(Parklines *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
