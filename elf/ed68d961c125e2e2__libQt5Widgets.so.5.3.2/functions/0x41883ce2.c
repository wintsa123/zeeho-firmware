// 功能：实现 scroll：处理相关业务逻辑；调用 QWidget::scroll、FUN_41876afe、FUN_4188ac06、isVisible、QWidgetPrivate::nearestGraphicsProxyWidget，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：scroll
// 地址：0x41883ce2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::scroll(int, int) */

void __thiscall QWidget::scroll(QWidget *this,int param_1,int param_2)

{
  int iVar1;
  QGraphicsProxyWidget *this_00;
  int iVar2;
  QWidgetPrivate *this_01;
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  float fVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QRegion aQStack_4c [4];
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = FUN_41876afe();
  if ((((iVar1 != 0) || (iVar1 = FUN_4188ac06(*(int *)(this + 4) + 0xc), iVar1 != 0)) &&
      (iVar1 = isVisible(this), iVar1 != 0)) && (param_1 != 0 || param_2 != 0)) {
    this_01 = *(QWidgetPrivate **)(this + 4);
    this_00 = (QGraphicsProxyWidget *)QWidgetPrivate::nearestGraphicsProxyWidget(this);
    if (this_00 == (QGraphicsProxyWidget *)0x0) {
      QWidgetPrivate::setDirtyOpaqueRegion(this_01);
      QWidgetPrivate::scroll_sys(this_01,param_1,param_2);
    }
    else {
      iVar1 = QRegion::isEmpty();
      if (iVar1 == 0) {
        QRegion::translated((int)aQStack_4c,(int)(this_01 + 0x70));
        QRegion::rects();
        FUN_4188b34a(auStack_48,(QRectF *)&local_38);
        FUN_4188ad1e((QRectF *)&local_38);
        QRegion::~QRegion(aQStack_4c);
        while( true ) {
          iVar1 = local_40;
          iVar2 = local_44 + 1;
          if (local_44 != 0) break;
          local_44 = 1;
          if (local_40 == iStack_3c) break;
          do {
            FUN_41876aaa((QRectF *)&local_38,iVar1);
            QGraphicsItem::update((QGraphicsItem *)(this_00 + 8),(QRectF *)&local_38);
            local_44 = local_44 + -1;
          } while (local_44 != 0);
          local_40 = local_40 + 0x10;
          local_44 = 0;
        }
        local_44 = iVar2;
        FUN_4188ad1e(auStack_48);
      }
      QGraphicsProxyWidget::subWidgetRect(this_00,this);
      fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      QGraphicsItem::scroll((QGraphicsItem *)(this_00 + 8),fVar3,fVar4,(QRectF *)&local_38);
    }
  }
  return;
}
