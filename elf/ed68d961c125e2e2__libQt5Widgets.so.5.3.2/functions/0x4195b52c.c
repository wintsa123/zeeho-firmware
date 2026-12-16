// 功能：QGraphicsItem：设置 Pos。
// 名称：setPos
// 地址：0x4195b52c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setPos(QPointF const&) */

void __thiscall QGraphicsItem::setPos(QGraphicsItem *this,QPointF *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 local_48;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [20];

  piVar2 = *(int **)(this + 4);
  iVar1 = FUN_4195f63c(piVar2 + 0xb);
  if ((iVar1 == 0) &&
     (uVar3 = *(byte *)((int)piVar2 + 0xaa) & 0x40, (*(byte *)((int)piVar2 + 0xaa) & 0x40) == 0)) {
    if ((piVar2[0x2a] & 0x10800U) == 0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
      if (*(char *)(*(int *)(this + 4) + 0xa6) < '\0') {
        FUN_419807a0();
      }
      if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xac) << 0x19) < 0) {
        FUN_41960f38();
      }
    }
    else {
      pcVar4 = *(code **)(*(int *)this + 0x84);
      ::QVariant::QVariant(aQStack_30,0x1a,param_1,uVar3);
      (*pcVar4)(aQStack_40,this,uVar3,aQStack_30);
      ::QVariant::~QVariant(aQStack_30);
      local_48 = ::QVariant::toPointF();
      piVar2 = *(int **)(this + 4);
      iVar1 = FUN_4195f63c(&local_48,piVar2 + 0xb);
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 0xc))(piVar2,&local_48);
        (**(code **)(*(int *)this + 0x84))(aQStack_30,this,9,aQStack_40);
        ::QVariant::~QVariant(aQStack_30);
        FUN_41960f38(*(undefined4 *)(this + 4));
      }
      ::QVariant::~QVariant(aQStack_40);
    }
  }
  return;
}
