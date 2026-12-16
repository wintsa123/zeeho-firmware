// 功能：QFormLayout：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x41879208
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::hasHeightForWidth() const */

bool __thiscall QFormLayout::hasHeightForWidth(QFormLayout *this)

{
  int iVar1;
  bool bVar2;

  iVar1 = *(int *)(this + 4);
  FUN_41878da6(iVar1);
  if ((*(byte *)(iVar1 + 0x72) & 3) == 0) {
    iVar1 = rowWrapPolicy();
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
