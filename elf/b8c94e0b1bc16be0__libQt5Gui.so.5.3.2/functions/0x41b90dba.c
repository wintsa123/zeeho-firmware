// 功能：QPainterPath：添加 Ellipse。
// 名称：addEllipse
// 地址：0x41b90dba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addEllipse(QRectF const&) */

void __thiscall QPainterPath::addEllipse(QPainterPath *this,QRectF *param_1)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined1 auStack_84 [4];
  undefined8 local_80;
  QPointF aQStack_78 [8];
  QPointF aQStack_70 [8];
  QPointF aQStack_68 [8];
  QPointF aQStack_60 [8];
  QPointF aQStack_58 [8];
  QPointF aQStack_50 [8];
  QPointF aQStack_48 [8];
  QPointF aQStack_40 [8];
  QPointF aQStack_38 [8];
  QPointF aQStack_30 [8];
  QPointF aQStack_28 [8];
  QPointF aQStack_20 [12];

  uVar3 = FUN_41b8f290(*(undefined4 *)param_1);
  if (((((int)uVar3 != 0) &&
       (uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 4)), (int)uVar3 != 0)
       ) && (uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 8)),
            (int)uVar3 != 0)) &&
     ((uVar3 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0xc)), (int)uVar3 != 0
      && (iVar1 = FUN_41b930aa((int)((ulonglong)uVar3 >> 0x20)), iVar1 == 0)))) {
    FUN_41b93282(this);
    detach(this);
    iVar1 = *(int *)(*(int *)(*(int *)this + 4) + 4);
    if (iVar1 < 2) {
      bVar2 = 9;
    }
    else {
      bVar2 = 1;
    }
    FUN_41b93256((int *)(*(int *)this + 4),iVar1 + 0xd);
    memset(aQStack_78,0,0x60);
    local_80 = FUN_41ba0a80(0,0xc3b40000,param_1,aQStack_78,auStack_84);
    moveTo((QPointF *)this);
    cubicTo(this,aQStack_78,aQStack_70,aQStack_68);
    cubicTo(this,aQStack_60,aQStack_58,aQStack_50);
    cubicTo(this,aQStack_48,aQStack_40,aQStack_38);
    cubicTo(this,aQStack_30,aQStack_28,aQStack_20);
    *(byte *)(*(int *)this + 0x30) = bVar2 | *(byte *)(*(int *)this + 0x30) & 0xf6;
  }
  return;
}
