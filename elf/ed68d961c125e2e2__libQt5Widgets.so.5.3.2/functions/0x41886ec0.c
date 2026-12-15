// 功能：QWidgetPrivate：绘制 SiblingsRecursive。
// 名称：paintSiblingsRecursive
// 地址：0x41886ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::paintSiblingsRecursive(QPaintDevice*, QList<QObject*> const&, int, QRegion
   const&, QPoint const&, int, QPainter*, QWidgetBackingStore*) */

void __thiscall
QWidgetPrivate::paintSiblingsRecursive
          (QWidgetPrivate *this,QPaintDevice *param_1,QList *param_2,int param_3,QRegion *param_4,
          QPoint *param_5,int param_6,QPainter *param_7,QWidgetBackingStore *param_8)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QWidgetPrivate *this_00;
  QRegion aQStack_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;

  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  iVar5 = 1;
  do {
    puVar2 = (undefined4 *)FUN_4188ac10(param_2,param_3);
    iVar3 = FUN_4188a9ce(*puVar2);
    if (((iVar3 != 0) &&
        (((((param_6 & 0x20U) == 0 ||
           (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0xfe) << 0x1e))) &&
          (iVar4 = FUN_4188ab80(iVar3), iVar4 == 0)) && (((*(int **)(iVar3 + 0x14))[2] & 1U) == 0)))
        ) && (((param_6 & 0x40U) == 0 || (**(int **)(iVar3 + 0x14) == 0)))) {
      if (iVar5 != 0) {
        QRegion::boundingRect();
      }
      FUN_41876b0e(&local_38,*(undefined4 *)(iVar3 + 4),*(int *)(iVar3 + 0x14) + 0x10);
      iVar5 = FUN_4188040e(&local_48,&local_38);
      if (iVar5 != 0) {
        this_00 = *(QWidgetPrivate **)(iVar3 + 4);
        local_50 = *(int *)(*(int *)(iVar3 + 0x14) + 0x10);
        local_4c = *(int *)(*(int *)(iVar3 + 0x14) + 0x14);
        bVar1 = false;
        if ((*(int *)(this_00 + 0x40) != 0) && (*(char *)(*(int *)(this_00 + 0x40) + 0x44) < '\0'))
        {
          bVar1 = *(int *)(this_00 + 0x68) == 0;
        }
        if (0 < param_3) {
          QRegion::QRegion(aQStack_54,param_4);
          if ((int)((uint)(byte)this_00[0xfe] << 0x1e) < 0) {
            if (bVar1) {
              FUN_41876aee((QRegion *)&local_38,*(int *)(this_00 + 0x40) + 0x20,&local_50);
            }
            else {
              QRegion::QRegion((QRegion *)&local_38,*(int *)(iVar3 + 0x14) + 0x10,0);
            }
            QRegion::operator-=(aQStack_54,(QRegion *)&local_38);
            QRegion::~QRegion((QRegion *)&local_38);
          }
          paintSiblingsRecursive
                    (this,param_1,param_2,param_3 + -1,aQStack_54,param_5,param_6,param_7,param_8);
          QRegion::~QRegion(aQStack_54);
        }
        iVar5 = FUN_41876afe(iVar3);
        if (iVar5 == 0) {
          return;
        }
        iVar5 = *(int *)(*(int *)(iVar3 + 4) + 0x40);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) {
          return;
        }
        QRegion::QRegion(aQStack_54,param_4);
        FUN_41876b0e((QRect *)&local_38,this_00,*(int *)(iVar3 + 0x14) + 0x10);
        QRegion::operator&=(aQStack_54,(QRect *)&local_38);
        local_38 = -local_50;
        iStack_34 = -local_4c;
        FUN_4188a98c(aQStack_54,(QRect *)&local_38);
        if (bVar1) {
          QRegion::operator&=(aQStack_54,(QRegion *)(*(int *)(this_00 + 0x40) + 0x20));
        }
        local_38 = local_50 + *(int *)param_5;
        iStack_34 = *(int *)(param_5 + 4) + local_4c;
        drawWidget(this_00,param_1,aQStack_54,(QPoint *)&local_38,param_6,param_7,param_8);
        QRegion::~QRegion(aQStack_54);
        return;
      }
    }
    param_3 = param_3 + -1;
    if (param_3 < 0) {
      return;
    }
  } while( true );
}
