// 功能：构造 QSequentialAnimationGroup 对象。
// 名称：QSequentialAnimationGroup
// 地址：0x414d84ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::QSequentialAnimationGroup(QObject*) */

QSequentialAnimationGroup * __thiscall
QSequentialAnimationGroup::QSequentialAnimationGroup
          (QSequentialAnimationGroup *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x74);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x50) = 1;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0x1000000;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined1 **)(this_00 + 0x60) = QListData::shared_null;
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined ***)this_00 = &PTR_FUN_414d8e00_1_41782b58;
  *(undefined4 *)(this_00 + 0x68) = 0xffffffff;
  *(undefined1 **)(this_00 + 0x6c) = QListData::shared_null;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  QAnimationGroup::QAnimationGroup
            ((QAnimationGroup *)this,(QAnimationGroupPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417868a8;
  return this;
}
