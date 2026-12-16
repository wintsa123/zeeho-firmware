// 功能：实现 clipRegion：处理相关业务逻辑；调用 QWidgetPrivate::clipRegion、QWidget::isVisible、QRegion::QRegion、QWidget::x、QWidget::y，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：clipRegion
// 地址：0x41881ec2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::clipRegion() const */

void QWidgetPrivate::clipRegion(void)

{
  QRegion *in_r0;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  QWidget *pQVar4;
  int in_r1;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  QWidget *pQVar9;
  int iVar10;
  int local_60;
  QRegion aQStack_4c [4];
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint uStack_34;
  int local_30;
  int iStack_2c;

  this = *(QWidget **)(in_r1 + 4);
  iVar1 = QWidget::isVisible(this);
  if (iVar1 == 0) {
    QRegion::QRegion(in_r0);
  }
  else {
    iVar1 = *(int *)(this + 0x14);
    iVar7 = 0;
    local_30 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_38 = 0;
    uStack_34 = 0;
    iStack_2c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    QRegion::QRegion(aQStack_4c,(QRegion *)&local_38,0);
    local_60 = 0;
    pQVar4 = this;
    while (((iVar1 = QWidget::isVisible(pQVar4), iVar1 != 0 &&
            ((*(uint *)(*(int *)(pQVar4 + 0x14) + 8) & 1) == 0)) &&
           (*(int *)(*(int *)(pQVar4 + 4) + 8) != 0))) {
      iVar1 = QWidget::x(pQVar4);
      local_60 = local_60 - iVar1;
      iVar1 = QWidget::y();
      pQVar9 = *(QWidget **)(*(int *)(pQVar4 + 4) + 8);
      iVar5 = *(int *)(pQVar9 + 0x14);
      iVar7 = iVar7 - iVar1;
      QRegion::QRegion((QRegion *)&local_38,local_60,iVar7,
                       (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1,
                       (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + 1,0);
      QRegion::operator&=(aQStack_4c,(QRegion *)&local_38);
      QRegion::~QRegion((QRegion *)&local_38);
      iVar5 = *(int *)(pQVar9 + 4);
      iVar1 = 0;
      do {
        piVar2 = (int *)FUN_4188ac10(iVar5 + 0xc,iVar1);
        iVar1 = iVar1 + 1;
      } while ((QWidget *)*piVar2 != pQVar4);
      while( true ) {
        iVar8 = *(int *)(pQVar9 + 4);
        iVar5 = FUN_4188ac06(iVar8 + 0xc);
        if (iVar5 <= iVar1) break;
        puVar3 = (undefined4 *)FUN_4188ac10(iVar8 + 0xc,iVar1);
        pQVar4 = (QWidget *)FUN_4188a9ce(*puVar3);
        if ((pQVar4 != (QWidget *)0x0) && (iVar5 = QWidget::isVisible(pQVar4), iVar5 != 0)) {
          uVar6 = *(uint *)(*(int *)(pQVar4 + 0x14) + 8) & 1;
          if (uVar6 == 0) {
            iVar5 = QWidget::x(pQVar4);
            iStack_44 = QWidget::y();
            iVar10 = *(int *)(pQVar4 + 0x14);
            iStack_44 = iStack_44 + iVar7;
            local_40 = iVar5 + local_60 + (*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10));
            iVar8 = *(int *)(this + 0x14);
            local_3c = iStack_44 + (*(int *)(iVar10 + 0x1c) - *(int *)(iVar10 + 0x14));
            local_30 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10);
            iStack_2c = *(int *)(iVar8 + 0x1c) - *(int *)(iVar8 + 0x14);
            local_48 = iVar5 + local_60;
            local_38 = uVar6;
            uStack_34 = uVar6;
            iVar5 = FUN_4188040e(&local_48,(QRegion *)&local_38);
            if (iVar5 != 0) {
              QRegion::QRegion((QRegion *)&local_38,&local_48);
              QRegion::operator-=(aQStack_4c,(QRegion *)&local_38);
              QRegion::~QRegion((QRegion *)&local_38);
            }
          }
        }
        iVar1 = iVar1 + 1;
      }
      pQVar4 = pQVar9;
    }
    QRegion::QRegion(in_r0,aQStack_4c);
    QRegion::~QRegion(aQStack_4c);
  }
  return;
}
