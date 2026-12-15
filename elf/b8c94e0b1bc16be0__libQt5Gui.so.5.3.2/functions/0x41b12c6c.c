// 功能：读取 QFontMetricsF 的高度。
// 名称：height
// 地址：0x41b12c6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::height() const */

undefined4 __thiscall QFontMetricsF::height(QFontMetricsF *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  iVar3 = (**(code **)(*piVar1 + 0x7c))(piVar1);
  uVar4 = VectorSignedFixedToFloat(iVar2 + iVar3,0x20,6);
  return uVar4;
}
