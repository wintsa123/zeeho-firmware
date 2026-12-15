// 功能：实现 move：复制、移动或整理数据；调用 QBasicDrag::move、FUN_41addd82，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：move
// 地址：0x41adde1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::move(QMouseEvent const*) */

void QBasicDrag::move(QMouseEvent *param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  FUN_41addd82(*(undefined4 *)(param_1 + 0x24));
  return;
}
