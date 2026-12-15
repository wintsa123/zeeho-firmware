// 功能：实现 lineSpacing：处理相关业务逻辑；调用 QFontMetrics::lineSpacing、QFontPrivate::engineForScript，返回处理结果。
// 名称：lineSpacing
// 地址：0x41b1255c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::lineSpacing() const */

int __thiscall QFontMetrics::lineSpacing(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x80))();
  iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1);
  iVar4 = (**(code **)(*piVar1 + 0x7c))(piVar1);
  return (iVar2 + 0x20 >> 6) + (iVar3 + 0x20 >> 6) + (iVar4 + 0x20 >> 6);
}
