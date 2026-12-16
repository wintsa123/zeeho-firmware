// 功能：DownloadUpgrade：显示 UnzipProcess。
// 名称：showUnzipProcess
// 地址：0x15cdce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::showUnzipProcess(QRect, int) */

void DownloadUpgrade::showUnzipProcess(QWidget *param_1)

{
  RoundedProgressBar *this;
  int iVar1;
  int in_stack_00000004;

  if (*(int *)(param_1 + 0xa8) != 0) {
    QWidget::hide();
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    this = operator_new(0x88);
    RoundedProgressBar::RoundedProgressBar(this,param_1);
    *(RoundedProgressBar **)(param_1 + 0xa4) = this;
    *(undefined4 *)(this + 0x84) = 1;
    RoundedProgressBar::setRange(this,0,100);
  }
  iVar1 = QWidget::isVisible(*(QWidget **)(param_1 + 0xa4));
  if (iVar1 == 0) {
    QWidget::show();
  }
  QWidget::setGeometry(*(QRect **)(param_1 + 0xa4));
  RoundedProgressBar::setValue(*(RoundedProgressBar **)(param_1 + 0xa4),in_stack_00000004);
  return;
}
