// 功能：调用 QProgressBar::valueChanged 处理状态变化。
// 名称：FUN_419949f4
// 地址：0x419949f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419949f4(QProgressBar *param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 0:
    QProgressBar::valueChanged(param_1,**(int **)(param_3 + 4));
    return;
  case 1:
    QProgressBar::reset(param_1);
    return;
  case 2:
    QProgressBar::setRange(param_1,**(int **)(param_3 + 4),**(int **)(param_3 + 8));
    return;
  case 3:
    QProgressBar::setMinimum(param_1,**(int **)(param_3 + 4));
    return;
  case 4:
    QProgressBar::setMaximum(param_1,**(int **)(param_3 + 4));
    return;
  case 5:
    QProgressBar::setValue(param_1,**(int **)(param_3 + 4));
    return;
  case 6:
    QProgressBar::setOrientation(param_1,**(undefined4 **)(param_3 + 4));
    return;
  default:
    return;
  }
}
