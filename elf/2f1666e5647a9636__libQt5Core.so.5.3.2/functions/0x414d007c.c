// 功能：通过过程链接表转发对 QByteArray::append 的调用。
// 名称：append
// 地址：0x414d007c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::append(QByteArray *this,QByteArray *param_1)

{
  append(this,param_1);
  return;
}
