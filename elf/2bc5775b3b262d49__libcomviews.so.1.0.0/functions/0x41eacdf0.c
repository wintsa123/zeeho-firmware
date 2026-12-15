// 功能：加载动画/定时槽：轮播下一帧加载图标（1-10 循环），停止时停两个定时器并隐藏控件。
// 名称：FUN_41eacdf0
// 地址：0x41eacdf0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eacdf0(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    SpDisLabel::setIcon(*(QPixmap **)(*(int *)(param_1 + 0x18) + 0x38));
    if (*(char *)(param_1 + 0x28) != '\0') {
      SpBackgroundImage::setPixmap(*(QPixmap **)(*(int *)(param_1 + 0x18) + 0x30));
    }
    iVar1 = *(int *)(param_1 + 0x24) + 1;
    if (10 < iVar1) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x24) = iVar1;
    return;
  }
  if (param_2 == 1) {
    QTimer::stop();
    QTimer::stop();
    QWidget::hide();
    return;
  }
  return;
}
