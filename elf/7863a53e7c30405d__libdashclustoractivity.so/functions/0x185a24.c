// 功能：发出 Upgrade 的 sig_connectFailed 信号。
// 名称：sig_connectFailed
// 地址：0x185a24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::sig_connectFailed() */

void __thiscall Upgrade::sig_connectFailed(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
