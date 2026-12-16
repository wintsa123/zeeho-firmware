// 功能：QTextDocument：设置 Modified。
// 名称：setModified
// 地址：0x41b28aa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setModified(bool) */

void __thiscall QTextDocument::setModified(QTextDocument *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = docHandle(this);
  if ((bool)*(char *)(iVar1 + 0x60) == param_1) {
    return;
  }
  *(bool *)(iVar1 + 0x60) = param_1;
  if (param_1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x54);
  }
  *(undefined4 *)(iVar1 + 0x5c) = uVar2;
  modificationChanged(SUB41(*(undefined4 *)(iVar1 + 4),0));
  return;
}
