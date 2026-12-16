// 功能：实现 childrenRegion：处理相关业务逻辑；调用 QWidget::childrenRegion、QRegion::QRegion、FUN_4188ac06、FUN_4188ac10、FUN_4188a9ce，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：childrenRegion
// 地址：0x41882334
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::childrenRegion() const */

void QWidget::childrenRegion(void)

{
  QRegion *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QRegion *this;
  int in_r1;
  int iVar4;
  int iVar5;
  QRegion aQStack_30 [4];
  QRegion aQStack_2c [4];
  QRegion aQStack_28 [8];

  iVar4 = *(int *)(in_r1 + 4);
  QRegion::QRegion(in_r0);
  iVar4 = iVar4 + 0xc;
  for (iVar5 = 0; iVar1 = FUN_4188ac06(iVar4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(iVar4,iVar5);
    iVar1 = FUN_4188a9ce(*puVar2);
    if (((iVar1 != 0) && (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)) &&
       (iVar3 = FUN_4188ab80(), iVar3 == 0)) {
      mask();
      iVar3 = QRegion::isEmpty();
      if (iVar3 == 0) {
        this = aQStack_2c;
        pos();
        FUN_41876aee(this,aQStack_30,aQStack_28);
        QRegion::operator|=(in_r0,this);
      }
      else {
        QRegion::QRegion(aQStack_28,*(int *)(iVar1 + 0x14) + 0x10,0);
        QRegion::operator|=(in_r0,aQStack_28);
        this = aQStack_28;
      }
      QRegion::~QRegion(this);
      QRegion::~QRegion(aQStack_30);
    }
  }
  return;
}
