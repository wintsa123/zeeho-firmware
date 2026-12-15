// 功能：构造 QMouseEventTransition 对象。
// 名称：QMouseEventTransition
// 地址：0x4198e714
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::QMouseEventTransition(QState*) */

QMouseEventTransition * __thiscall
QMouseEventTransition::QMouseEventTransition(QMouseEventTransition *this,QState *param_1)

{
  QEventTransitionPrivate *pQVar1;
  void *pvVar2;
  int iVar3;

  pQVar1 = operator_new(0x58);
  FUN_4198e6f4();
  QEventTransition::QEventTransition((QEventTransition *)this,pQVar1,param_1);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a33c98;
  pvVar2 = operator_new(8);
  FUN_4198ea78(pvVar2,0);
  *(void **)(iVar3 + 0x54) = pvVar2;
  return this;
}
