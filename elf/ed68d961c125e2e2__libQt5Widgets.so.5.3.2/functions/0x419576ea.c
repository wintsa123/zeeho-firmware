// 功能：QGraphicsItem：设置 Rotation。
// 名称：setRotation
// 地址：0x419576ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setRotation(float) */

void __thiscall QGraphicsItem::setRotation(QGraphicsItem *this,float param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [20];

  prepareGeometryChange(this);
  if (*(int *)(*(int *)(this + 4) + 0xa8) << 0x14 < 0) {
    pcVar4 = *(code **)(*(int *)this + 0x84);
    ::QVariant::QVariant(aQStack_30,param_1);
    (*pcVar4)(aQStack_40,this,0x1c,aQStack_30);
    ::QVariant::~QVariant(aQStack_30);
    param_1 = (float)::QVariant::toReal((bool *)aQStack_40);
    ::QVariant::~QVariant(aQStack_40);
  }
  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(*(int *)(this + 4) + 0x48) = pvVar1;
  }
  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar3 + 0x48);
  if (*(float *)(iVar2 + 0x30) != param_1) {
    *(float *)(iVar2 + 0x30) = param_1;
    *(undefined1 *)(iVar2 + 0x40) = 0;
    *(byte *)(iVar3 + 0xaa) = *(byte *)(iVar3 + 0xaa) | 0x10;
    if (*(int *)(iVar3 + 0xa8) << 0x14 < 0) {
      pcVar4 = *(code **)(*(int *)this + 0x84);
      ::QVariant::QVariant(aQStack_40,param_1);
      (*pcVar4)(aQStack_30,this,0x1d,aQStack_40);
      ::QVariant::~QVariant(aQStack_30);
      ::QVariant::~QVariant(aQStack_40);
    }
    if (*(char *)(*(int *)(this + 4) + 0xaa) < '\0') {
      QGraphicsObject::rotationChanged((QGraphicsObject *)(this + -8));
    }
    (**(code **)(**(int **)(this + 4) + 0x10))();
  }
  return;
}
