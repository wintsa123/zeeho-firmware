// 功能：实现 scroll：处理相关业务逻辑；调用 QWidget::scroll、FUN_41876afe、FUN_4188ac06、isVisible、QWidgetPrivate::nearestGraphicsProxyWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scroll
// 地址：0x41883dde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::scroll(int, int, QRect const&) */

void __thiscall QWidget::scroll(QWidget *this,int param_1,int param_2,QRect *param_3)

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
  QRect aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  QRectF aQStack_40 [20];

  iVar1 = FUN_41876afe();
  if ((((iVar1 != 0) || (iVar1 = FUN_4188ac06(*(int *)(this + 4) + 0xc), iVar1 != 0)) &&
      (iVar1 = isVisible(this), iVar1 != 0)) && (param_1 != 0 || param_2 != 0)) {
    this_01 = *(QWidgetPrivate **)(this + 4);
    this_00 = (QGraphicsProxyWidget *)QWidgetPrivate::nearestGraphicsProxyWidget(this);
    if (this_00 == (QGraphicsProxyWidget *)0x0) {
      QWidgetPrivate::scroll_sys(this_01,param_1,param_2,param_3);
    }
    else {
      iVar1 = QRegion::isEmpty();
      if (iVar1 == 0) {
        QRegion::translated((int)aQStack_64,(int)(this_01 + 0x70));
        QRegion::operator&((QRegion *)&local_60,aQStack_64);
        QRegion::rects();
        FUN_4188b34a(&local_50,aQStack_40);
        FUN_4188ad1e(aQStack_40);
        QRegion::~QRegion((QRegion *)&local_60);
        QRegion::~QRegion((QRegion *)aQStack_64);
        while( true ) {
          iVar1 = local_48;
          iVar2 = local_4c + 1;
          if (local_4c != 0) break;
          local_4c = 1;
          if (local_48 == iStack_44) break;
          do {
            FUN_41876aaa(aQStack_40,iVar1);
            QGraphicsItem::update((QGraphicsItem *)(this_00 + 8),aQStack_40);
            local_4c = local_4c + -1;
          } while (local_4c != 0);
          local_48 = local_48 + 0x10;
          local_4c = 0;
        }
        local_4c = iVar2;
        FUN_4188ad1e(&local_50);
      }
      QGraphicsProxyWidget::subWidgetRect(this_00,this);
      local_60 = extraout_s0;
      local_5c = extraout_s1;
      local_58 = extraout_s2;
      local_54 = extraout_s3;
      iVar1 = FUN_4187385a();
      iStack_44 = FUN_4187385a(extraout_s1);
      local_50 = *(int *)param_3 + iVar1;
      local_48 = iVar1 + *(int *)(param_3 + 8);
      local_4c = *(int *)(param_3 + 4) + iStack_44;
      iStack_44 = iStack_44 + *(int *)(param_3 + 0xc);
      FUN_41876aaa(aQStack_40,&local_50);
      fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsItem::scroll((QGraphicsItem *)(this_00 + 8),fVar3,fVar4,aQStack_40);
    }
  }
  return;
}
