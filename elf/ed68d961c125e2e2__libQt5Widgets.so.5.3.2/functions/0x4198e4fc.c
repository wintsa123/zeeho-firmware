// 功能：构造 QKeyEventTransition 对象。
// 名称：QKeyEventTransition
// 地址：0x4198e4fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEventTransition::QKeyEventTransition(QObject*, QEvent::Type, int, QState*) */

QKeyEventTransition * __thiscall
QKeyEventTransition::QKeyEventTransition
          (QKeyEventTransition *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  QEventTransitionPrivate *this_00;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = param_1;
  uVar4 = param_3;
  this_00 = operator_new(0x58);
  QEventTransitionPrivate::QEventTransitionPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_4198e6c0_1_41a2fbc0;
  QEventTransition::QEventTransition
            ((QEventTransition *)this,this_00,param_1,param_3,param_5,uVar3,uVar4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a33c34;
  pvVar1 = operator_new(8);
  FUN_4198e8fc(pvVar1,param_3,param_4,0);
  *(void **)(iVar2 + 0x54) = pvVar1;
  return this;
}
