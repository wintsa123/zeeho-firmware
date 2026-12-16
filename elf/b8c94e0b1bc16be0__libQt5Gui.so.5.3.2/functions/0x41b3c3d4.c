// 功能：将调用转交给 QTextFormat::intProperty。
// 名称：FUN_41b3c3d4
// 地址：0x41b3c3d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3c3d4(QTextFormat *param_1)

{
  QTextFormat::intProperty(param_1,0x800);
  return;
}
