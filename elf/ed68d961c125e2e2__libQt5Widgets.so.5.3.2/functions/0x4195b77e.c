// 功能：QGraphicsItem：设置 Selected。
// 名称：setSelected
// 地址：0x4195b77e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setSelected(bool) */

void __thiscall QGraphicsItem::setSelected(QGraphicsItem *this,bool param_1)

{
  byte bVar1;
  QGraphicsItem *this_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_3c [4];
  QVariant aQStack_38 [16];
  QGraphicsItem *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar4 = (uint)param_1;
  this_00 = (QGraphicsItem *)group(this);
  if (this_00 == (QGraphicsItem *)0x0) {
    iVar3 = *(int *)(this + 4);
    if ((*(uint *)(iVar3 + 0xa8) & 2) == 0) {
      uVar4 = 0;
    }
    else if (*(char *)(iVar3 + 0xa4) < '\0') {
      if ((*(byte *)(iVar3 + 0xa4) & 0x20) == 0) {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
    if (-((int)((uint)*(byte *)(iVar3 + 0xa5) << 0x1e) >> 0x1f) != uVar4) {
      pcVar5 = *(code **)(*(int *)this + 0x84);
      ::QVariant::QVariant((QVariant *)&local_28,uVar4);
      (*pcVar5)(aQStack_38,this,4,(QVariant *)&local_28);
      ::QVariant::~QVariant((QVariant *)&local_28);
      uVar2 = ::QVariant::toBool();
      bVar1 = *(byte *)(*(int *)(this + 4) + 0xa5);
      if (-((int)((uint)bVar1 << 0x1e) >> 0x1f) != uVar2) {
        *(byte *)(*(int *)(this + 4) + 0xa5) = bVar1 & 0xfd | (byte)((uVar2 & 1) << 1);
        local_28 = (QGraphicsItem *)0x0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        update(this,(QRectF *)&local_28);
        if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
          iVar3 = *(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4);
          if (uVar4 != 0) {
            local_28 = this;
            FUN_419610ce(iVar3 + 0x88,(QVariant *)&local_28,auStack_3c);
          }
          if (*(int *)(iVar3 + 0x84) == 0) {
            QGraphicsScene::selectionChanged(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c));
          }
        }
        (**(code **)(*(int *)this + 0x84))((QVariant *)&local_28,this,0xe,aQStack_38);
        ::QVariant::~QVariant((QVariant *)&local_28);
      }
      ::QVariant::~QVariant(aQStack_38);
    }
  }
  else {
    setSelected(this_00,param_1);
  }
  return;
}
