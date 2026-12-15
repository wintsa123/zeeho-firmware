// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QAbstractSpinBox::selectAll、FUN_418c1466、QLineEdit::displayText、FUN_4186e0ca、QLineEdit::setSelection，根据条件分支处理，返回处理结果。
// 名称：selectAll
// 地址：0x418c15ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::selectAll() */

void QAbstractSpinBox::selectAll(void)

{
  int in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  int local_14;

  iVar2 = *(int *)(in_r0 + 4);
  local_14 = in_r1;
  iVar1 = FUN_418c1466(iVar2);
  if (iVar1 == 0) {
    QLineEdit::displayText((QLineEdit *)&local_14);
    iVar1 = *(int *)(local_14 + 4) - *(int *)(*(int *)(iVar2 + 0x108) + 4);
    FUN_4186e0ca((QLineEdit *)&local_14);
    QLineEdit::setSelection
              (*(QLineEdit **)(iVar2 + 0x100),iVar1,*(int *)(*(int *)(iVar2 + 0x104) + 4) - iVar1);
  }
  else {
    QLineEdit::selectAll(*(QLineEdit **)(iVar2 + 0x100));
  }
  return;
}
