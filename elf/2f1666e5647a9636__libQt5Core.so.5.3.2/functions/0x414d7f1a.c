// 功能：构造 QAnimationGroup 对象。
// 名称：QAnimationGroup
// 地址：0x414d7f1a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::QAnimationGroup(QObject*) */

QAnimationGroup * __thiscall
QAnimationGroup::QAnimationGroup(QAnimationGroup *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(100);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_414d8370_1_41782b40;
  *(undefined1 **)(this_00 + 0x60) = QListData::shared_null;
  *(undefined4 *)(this_00 + 0x50) = 1;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0x1000000;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  QAbstractAnimation::QAbstractAnimation
            ((QAbstractAnimation *)this,(QAbstractAnimationPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41786830;
  return this;
}
