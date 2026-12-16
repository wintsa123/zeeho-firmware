// 功能：QTextFormatCollection：设置 DefaultFont。
// 名称：setDefaultFont
// 地址：0x41b249f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::setDefaultFont(QFont const&) */

void __thiscall QTextFormatCollection::setDefaultFont(QTextFormatCollection *this,QFont *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  QFont::operator=((QFont *)(this + 0xc),param_1);
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)this + 4); iVar1 = iVar1 + 1) {
    FUN_41b25b96(this);
    iVar3 = *(int *)this;
    iVar2 = *(int *)(iVar3 + 0xc) + iVar1 * 8;
    FUN_41b25e28(iVar3 + iVar2);
    if (*(int *)(iVar3 + iVar2) != 0) {
      FUN_41b25b96(this);
      iVar3 = *(int *)this;
      iVar2 = iVar1 * 8 + *(int *)(iVar3 + 0xc);
      FUN_41b25e28(iVar3 + iVar2);
      FUN_41b235ba(*(undefined4 *)(iVar3 + iVar2),(QFont *)(this + 0xc));
    }
  }
  return;
}
