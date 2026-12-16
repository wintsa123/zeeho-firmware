// 功能：构造 QTextFormat 对象。
// 名称：QTextFormat
// 地址：0x41b2317a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::QTextFormat(QTextFormat const&) */

QTextFormat * __thiscall QTextFormat::QTextFormat(QTextFormat *this,QTextFormat *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
