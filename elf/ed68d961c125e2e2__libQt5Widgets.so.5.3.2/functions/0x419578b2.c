// 功能：QGraphicsItem：设置 TransformOriginPoint。
// 名称：setTransformOriginPoint
// 地址：0x419578b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setTransformOriginPoint(QPointF const&) */

void __thiscall QGraphicsItem::setTransformOriginPoint(QGraphicsItem *this,QPointF *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined8 local_40;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [16];

  prepareGeometryChange(this);
  local_40._0_4_ = *(float *)param_1;
  local_40._4_4_ = *(float *)(param_1 + 4);
  uVar1 = *(undefined8 *)param_1;
  if (*(int *)(*(int *)(this + 4) + 0xa8) << 0x14 < 0) {
    pcVar5 = *(code **)(*(int *)this + 0x84);
    ::QVariant::QVariant(aQStack_28,0x1a,param_1,0);
    (*pcVar5)(aQStack_38,this,0x20,aQStack_28);
    ::QVariant::~QVariant(aQStack_28);
    local_40 = ::QVariant::toPointF();
    ::QVariant::~QVariant(aQStack_38);
    uVar1 = local_40;
  }
  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    local_40 = uVar1;
    pvVar2 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(*(int *)(this + 4) + 0x48) = pvVar2;
    uVar1 = local_40;
  }
  local_40._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  local_40._0_4_ = (float)uVar1;
  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)(iVar3 + 0x48);
  if ((*(float *)(iVar4 + 0x34) != (float)local_40) || (*(float *)(iVar4 + 0x38) != local_40._4_4_))
  {
    *(float *)(iVar4 + 0x34) = (float)local_40;
    *(undefined1 *)(iVar4 + 0x40) = 0;
    *(float *)(iVar4 + 0x38) = local_40._4_4_;
    *(byte *)(iVar3 + 0xaa) = *(byte *)(iVar3 + 0xaa) | 0x10;
    if (*(int *)(iVar3 + 0xa8) << 0x14 < 0) {
      pcVar5 = *(code **)(*(int *)this + 0x84);
      local_40 = uVar1;
      ::QVariant::QVariant(aQStack_38,0x1a,&local_40,0);
      (*pcVar5)(aQStack_28,this,0x21,aQStack_38);
      ::QVariant::~QVariant(aQStack_28);
      ::QVariant::~QVariant(aQStack_38);
    }
  }
  return;
}
