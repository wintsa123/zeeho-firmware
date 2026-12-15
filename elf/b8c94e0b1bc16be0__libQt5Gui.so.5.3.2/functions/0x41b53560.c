// 功能：实现 lastResortFamily：处理相关业务逻辑；调用 QFont::lastResortFamily、QString::fromLatin1_helper，使用字符串 "helvetica"，返回处理结果。
// 名称：lastResortFamily
// 地址：0x41b53560
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::lastResortFamily() const */

QFont * __thiscall QFont::lastResortFamily(QFont *this)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper("helvetica",9);
  *(undefined4 *)this = uVar1;
  return this;
}
