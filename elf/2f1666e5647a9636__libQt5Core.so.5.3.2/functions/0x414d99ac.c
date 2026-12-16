// 功能：构造 QPauseAnimation 对象。
// 名称：QPauseAnimation
// 地址：0x414d99ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPauseAnimation::QPauseAnimation(int, QObject*) */

QPauseAnimation * __thiscall
QPauseAnimation::QPauseAnimation(QPauseAnimation *this,int param_1,QObject *param_2)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(100);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41782b88;
  *(undefined4 *)(this_00 + 0x50) = 1;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0x10000;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0xfa;
  QAbstractAnimation::QAbstractAnimation
            ((QAbstractAnimation *)this,(QAbstractAnimationPrivate *)this_00,param_2);
  *(undefined ***)this = &PTR_metaObject_41786998;
  setDuration(this,param_1);
  return this;
}
