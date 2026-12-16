// 功能：实现 leading：处理相关业务逻辑；调用 QFontMetrics::leading、QFontPrivate::engineForScript，返回处理结果。
// 名称：leading
// 地址：0x41b12544
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::leading() const */

int __thiscall QFontMetrics::leading(QFontMetrics *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar2 = (**(code **)(*piVar1 + 0x80))();
  return iVar2 + 0x20 >> 6;
}
