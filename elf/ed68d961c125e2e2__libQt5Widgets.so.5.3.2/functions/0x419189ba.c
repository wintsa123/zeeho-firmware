// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QDialog::minimumSizeHint、QWidget::minimumSizeHint，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x419189ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::minimumSizeHint() const */

void QDialog::minimumSizeHint(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_38;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar1 + 0x10c) == 0) {
    QWidget::minimumSizeHint();
  }
  else if (*(int *)(iVar1 + 0x108) == 1) {
    QWidget::minimumSizeHint();
    QWidget::minimumSizeHint();
    (**(code **)(**(int **)(iVar1 + 0x10c) + 0x3c))(auStack_28);
    *in_r0 = local_38;
    if (local_2c < local_24) {
      in_r0[1] = local_24;
    }
    else {
      in_r0[1] = local_2c;
    }
  }
  else {
    QWidget::minimumSizeHint();
    (**(code **)(**(int **)(iVar1 + 0x10c) + 0x3c))(&local_30);
    if (local_38 < local_30) {
      local_38 = local_30;
    }
    QWidget::minimumSizeHint();
    *in_r0 = local_38;
    in_r0[1] = local_24;
  }
  return;
}
