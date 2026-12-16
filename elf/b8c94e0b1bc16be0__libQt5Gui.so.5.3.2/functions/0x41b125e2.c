// 功能：实现 xHeight：处理相关业务逻辑；调用 QFontMetrics::xHeight、QFontPrivate::engineForScript、QFontPrivate::smallCapsFontPrivate，根据条件分支处理，返回处理结果。
// 名称：xHeight
// 地址：0x41b125e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::xHeight() const */

int __thiscall QFontMetrics::xHeight(QFontMetrics *this)

{
  int *piVar1;
  QFontPrivate *this_00;
  int iVar2;
  code *pcVar3;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  if ((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
    piVar1 = (int *)QFontPrivate::engineForScript(this_00,2);
    pcVar3 = *(code **)(*piVar1 + 0x78);
  }
  else {
    pcVar3 = *(code **)(*piVar1 + 0x84);
  }
  iVar2 = (*pcVar3)();
  return iVar2 + 0x20 >> 6;
}
