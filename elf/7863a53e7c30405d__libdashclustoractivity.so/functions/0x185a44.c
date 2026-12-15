// 功能：发出 Upgrade 的 sig_conditionFailed 信号。
// 名称：sig_conditionFailed
// 地址：0x185a44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::sig_conditionFailed() */

void __thiscall Upgrade::sig_conditionFailed(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
