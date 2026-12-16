// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHeaderView::visualIndexAt、FUN_4192ed5a、QHeaderView::sectionViewportPosition、QWidget::style、QHeaderView::sectionSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192c814
// 地址：0x4192c814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192c814(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  QHeaderView *this;

  this = *(QHeaderView **)(param_1 + 4);
  iVar8 = param_1;
  iVar9 = param_2;
  iVar4 = QHeaderView::visualIndexAt(this,param_2);
  if (iVar4 != -1) {
    iVar5 = FUN_4192ed5a(param_1,iVar4);
    iVar6 = QHeaderView::sectionViewportPosition(this,iVar5);
    piVar7 = (int *)QWidget::style((QWidget *)this);
    iVar8 = (**(code **)(*piVar7 + 0x70))(piVar7,0x30,0,this,iVar8,iVar9,param_3);
    bVar2 = param_2 < iVar6 + iVar8;
    iVar9 = QHeaderView::sectionSize(this,iVar5);
    bVar1 = (iVar9 + iVar6) - iVar8 < param_2;
    iVar8 = FUN_4192ed3e(param_1);
    bVar3 = bVar2;
    if (iVar8 != 0) {
      bVar3 = bVar1;
      bVar1 = bVar2;
    }
    if (bVar3) {
      while (-1 < iVar4) {
        iVar4 = iVar4 + -1;
        iVar8 = QHeaderView::logicalIndex(this,iVar4);
        iVar9 = QHeaderView::isSectionHidden(this,iVar8);
        if (iVar9 == 0) {
          return iVar8;
        }
      }
    }
    else if (bVar1) {
      return iVar5;
    }
  }
  return -1;
}
