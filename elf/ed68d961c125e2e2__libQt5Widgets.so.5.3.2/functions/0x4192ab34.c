// 功能：实现 minimumSectionSize：检查条件或比较数据并返回判断结果；调用 QHeaderView::minimumSectionSize、QApplication::globalStrut、QWidget::style、QFontMetrics::QFontMetrics、QFontMetrics::maxWidth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSectionSize
// 地址：0x4192ab34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::minimumSectionSize() const */

int QHeaderView::minimumSectionSize(void)

{
  QWidget *in_r0;
  int *piVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int iVar3;
  int iVar4;
  QFontMetrics aQStack_1c [4];
  int local_18;
  int local_14;

  iVar4 = *(int *)(in_r0 + 4);
  iVar3 = *(int *)(iVar4 + 0x310);
  if (iVar3 == -1) {
    local_18 = in_r2;
    local_14 = in_r3;
    QApplication::globalStrut((QApplication *)&local_18);
    piVar1 = (int *)QWidget::style(in_r0);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x2e,0);
    if (*(int *)(iVar4 + 0x2a4) == 1) {
      QFontMetrics::QFontMetrics(aQStack_1c,(QFont *)(*(int *)(in_r0 + 0x14) + 0x28));
      iVar4 = QFontMetrics::maxWidth();
    }
    else {
      QFontMetrics::QFontMetrics(aQStack_1c,(QFont *)(*(int *)(in_r0 + 0x14) + 0x28));
      iVar4 = QFontMetrics::height();
      local_18 = local_14;
    }
    iVar3 = iVar2 + iVar4;
    if (iVar2 + iVar4 < local_18) {
      iVar3 = local_18;
    }
    QFontMetrics::~QFontMetrics(aQStack_1c);
  }
  return iVar3;
}
