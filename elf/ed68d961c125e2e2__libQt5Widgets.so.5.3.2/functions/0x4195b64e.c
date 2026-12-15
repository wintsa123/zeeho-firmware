// 功能：QGraphicsItem：设置 Transform。
// 名称：setTransform
// 地址：0x4195b64e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setTransform(QTransform const&, bool) */

void __thiscall QGraphicsItem::setTransform(QGraphicsItem *this,QTransform *param_1,bool param_2)

{
  void *pvVar1;
  int iVar2;
  QVariant *pQVar3;
  code *pcVar4;
  QVariant aQStack_b0 [16];
  QTransform aQStack_a0 [44];
  QTransform aQStack_74 [44];
  QVariant aQStack_48 [48];

  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(*(int *)(this + 4) + 0x48) = pvVar1;
  }
  if (param_2) {
    QTransform::operator*(aQStack_a0,param_1);
  }
  else {
    FUN_4188a994(aQStack_a0,param_1);
  }
  iVar2 = QTransform::operator==(*(QTransform **)(*(int *)(this + 4) + 0x48),aQStack_a0);
  if (iVar2 != 0) {
    return;
  }
  if ((*(uint *)(*(QGraphicsItemPrivate **)(this + 4) + 0xa8) & 0x10800) == 0) {
    QGraphicsItemPrivate::setTransformHelper(*(QGraphicsItemPrivate **)(this + 4),aQStack_a0);
    if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xac) << 0x19) < 0) {
      FUN_41960f38();
      return;
    }
    return;
  }
  pcVar4 = *(code **)(*(int *)this + 0x84);
  ::QVariant::QVariant(aQStack_48,0x50,aQStack_a0,0);
  (*pcVar4)(aQStack_b0,this,8,aQStack_48);
  ::QVariant::~QVariant(aQStack_48);
  iVar2 = ::QVariant::userType();
  if (iVar2 == 0x50) {
    pQVar3 = (QVariant *)::QVariant::constData();
  }
  else {
    QTransform::QTransform((QTransform *)aQStack_48);
    iVar2 = ::QVariant::convert((int)aQStack_b0,(void *)0x50);
    if (iVar2 == 0) {
      QTransform::QTransform(aQStack_74);
      goto LAB_4195b6fe;
    }
    pQVar3 = aQStack_48;
  }
  FUN_4188a994(aQStack_74,pQVar3);
LAB_4195b6fe:
  QTransform::operator=(aQStack_a0,aQStack_74);
  iVar2 = QTransform::operator==(*(QTransform **)(*(int *)(this + 4) + 0x48),aQStack_a0);
  if (iVar2 == 0) {
    QGraphicsItemPrivate::setTransformHelper(*(QGraphicsItemPrivate **)(this + 4),aQStack_a0);
    (**(code **)(*(int *)this + 0x84))(aQStack_48,this,10,aQStack_b0);
    ::QVariant::~QVariant(aQStack_48);
    FUN_41960f38(*(undefined4 *)(this + 4));
  }
  ::QVariant::~QVariant(aQStack_b0);
  return;
}
