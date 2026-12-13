// 功能：发出 AnimationAction 的 finished 信号。
// 名称：finished
// 地址：0x41fa6a54
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* AnimationAction::finished() */

void __thiscall AnimationAction::finished(AnimationAction *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
