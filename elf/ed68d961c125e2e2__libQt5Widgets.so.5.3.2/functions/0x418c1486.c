// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLineEdit::hasSelectedText、FUN_418c1466、QLineEdit::text、FUN_4186e0ca、QLineEdit::selectionStart，操作全局量 LAB_418c1590，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c1486
// 地址：0x418c1486
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c1486(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_2c;
  int local_28;
  undefined4 uStack_24;

  local_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  iVar2 = QLineEdit::hasSelectedText(*(QLineEdit **)(param_1 + 0x100));
  if (iVar2 != 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x194) << 0x1c) < 0) {
    return;
  }
  iVar2 = FUN_418c1466(param_1);
  if (iVar2 != 0) {
    return;
  }
  *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) | 8;
  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 4);
  bVar1 = false;
  if ((param_3 < iVar2) && (param_3 != 0)) {
    if (param_2 == 0) {
      param_2 = iVar2;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    QLineEdit::text();
    if (*(int *)(local_2c + 4) - *(int *)(*(int *)(param_1 + 0x108) + 4) < param_3) {
      QLineEdit::text();
      bVar4 = *(int *)(local_28 + 4) != param_3;
      FUN_4186e0ca(&local_28);
    }
    else {
      bVar4 = false;
    }
    FUN_4186e0ca(&local_2c);
    if (!bVar4) goto LAB_418c1590;
    QLineEdit::text();
    iVar2 = *(int *)(local_28 + 4);
    FUN_4186e0ca(&local_28);
    if (param_2 == iVar2) {
      QLineEdit::text();
      iVar2 = *(int *)(*(int *)(param_1 + 0x108) + 4);
      iVar3 = *(int *)(local_28 + 4);
      FUN_4186e0ca(&local_28);
      param_2 = iVar3 - iVar2;
    }
    else {
      QLineEdit::text();
      param_2 = *(int *)(local_28 + 4);
      FUN_4186e0ca(&local_28);
      bVar1 = true;
    }
  }
  if (param_2 != -1) {
    iVar2 = QLineEdit::selectionStart(*(QLineEdit **)(param_1 + 0x100));
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if (bVar1) {
        QLineEdit::selectedText();
        if (param_3 < param_2) {
          iVar2 = -1;
        }
        else {
          iVar2 = 1;
        }
        iVar2 = (iVar2 * *(int *)(local_28 + 4) + param_2) - param_3;
        FUN_4186e0ca(&local_28);
      }
    }
    FUN_418c3812(&local_28,*(undefined4 *)(param_1 + 0x100));
    if (iVar2 == 0) {
      QLineEdit::setCursorPosition(*(QLineEdit **)(param_1 + 0x100),param_2);
    }
    else {
      QLineEdit::setSelection(*(QLineEdit **)(param_1 + 0x100),param_2 - iVar2,iVar2);
    }
    FUN_418c382c(&local_28);
  }
LAB_418c1590:
  *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) & 0xf7;
  return;
}
