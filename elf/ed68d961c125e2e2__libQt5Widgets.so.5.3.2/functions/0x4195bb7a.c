// 功能：QGraphicsItem：设置 ZValue。
// 名称：setZValue
// 地址：0x4195bb7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setZValue(float) */

void __thiscall QGraphicsItem::setZValue(QGraphicsItem *this,float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  float local_44;
  QVariant aQStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pcVar4 = *(code **)(*(int *)this + 0x84);
  ::QVariant::QVariant((QVariant *)&local_30,param_1);
  (*pcVar4)(aQStack_40,this,0x17,(QVariant *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  local_44 = (float)::QVariant::toReal((bool *)aQStack_40);
  if (local_44 == *(float *)(*(int *)(this + 4) + 0x34)) goto LAB_4195bbc4;
  iVar2 = *(int *)(*(int *)(this + 4) + 0x3c);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), *(int *)(iVar2 + 0x4c) != -1)) {
    piVar1 = *(int **)(iVar2 + 0x50);
    (**(code **)(*piVar1 + 100))(piVar1,this,0x17,&local_44);
  }
  iVar2 = *(int *)(this + 4);
  *(float *)(iVar2 + 0x34) = local_44;
  iVar3 = *(int *)(iVar2 + 0x3c);
  if (*(int *)(iVar2 + 0x40) == 0) {
    if (iVar3 != 0) {
      *(byte *)(*(int *)(iVar3 + 4) + 0x68) = *(byte *)(*(int *)(iVar3 + 4) + 0x68) | 0x20;
      goto LAB_4195bc0a;
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar2 + 0x40) + 4);
    *(byte *)(iVar2 + 0xa7) = *(byte *)(iVar2 + 0xa7) | 0x10;
    if (iVar3 != 0) {
LAB_4195bc0a:
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      FUN_4196816c(*(undefined4 *)(iVar3 + 4),this,(QVariant *)&local_30,1,0,0,0,0);
    }
  }
  (**(code **)(*(int *)this + 0x84))((QVariant *)&local_30,this,0x18,aQStack_40);
  ::QVariant::~QVariant((QVariant *)&local_30);
  if (*(int *)(*(int *)(this + 4) + 0xa8) << 0x12 < 0) {
    setFlag(this,0x100,param_1 < 0.0);
  }
  if (*(char *)(*(int *)(this + 4) + 0xaa) < '\0') {
    QGraphicsObject::zChanged((QGraphicsObject *)(this + -8));
  }
LAB_4195bbc4:
  ::QVariant::~QVariant(aQStack_40);
  return;
}
