// 功能：DownloadUpgrade slot_finishedUnZI 中可见隐藏控件、请求重绘，间接调用目标待核。
// 名称：slot_finishedUnZI
// 地址：0x15dfd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_finishedUnZI() */

void DownloadUpgrade::slot_finishedUnZI(void)

{
  int in_r0;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QString aQStack_1c [8];

  iVar1 = Vertify();
  if (iVar1 < 0) {
    *(undefined4 *)(in_r0 + 0xa0) = 3;
    piVar2 = *(int **)(*(int *)(in_r0 + 4) + 8);
    pcVar3 = *(code **)(*piVar2 + 0x508);
    QString::QString(aQStack_1c,":/res/upgrade/bg.png");
    (*pcVar3)(piVar2,1,aQStack_1c);
    QString::~QString(aQStack_1c);
    if (*(int *)(in_r0 + 0xa4) != 0) {
      QWidget::hide();
    }
  }
  else {
    DoUpgrade();
  }
  QWidget::update();
  return;
}
