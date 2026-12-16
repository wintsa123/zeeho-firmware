// 功能：DownloadUpgrade：显示 DownLoadProcess。
// 名称：showDownLoadProcess
// 地址：0x15cd48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::showDownLoadProcess(int) */

void __thiscall DownloadUpgrade::showDownLoadProcess(DownloadUpgrade *this,int param_1)

{
  CircleProgress *this_00;
  int iVar1;

  if (*(int *)(this + 0xa4) != 0) {
    QWidget::hide();
  }
  if (*(int *)(this + 0xa8) == 0) {
    this_00 = operator_new(0x44);
    CircleProgress::CircleProgress(this_00,(QWidget *)this);
    *(CircleProgress **)(this + 0xa8) = this_00;
    QWidget::setGeometry((QRect *)this_00);
    CircleProgress::setRange(*(CircleProgress **)(this + 0xa8),0,100);
  }
  iVar1 = QWidget::isVisible(*(QWidget **)(this + 0xa8));
  if (iVar1 == 0) {
    QWidget::show();
    QWidget::raise();
  }
  CircleProgress::setValue(*(CircleProgress **)(this + 0xa8),param_1);
  return;
}
