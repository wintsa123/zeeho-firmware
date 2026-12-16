// 功能：通过过程链接表转发对 QFile::resize 的调用。
// 名称：resize
// 地址：0x414ce198
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QFile::resize(QFile *this,longlong param_1)

{
  resize(this,param_1);
  return;
}
