// 功能：通过过程链接表转发对 QIODevice::setErrorString 的调用。
// 名称：setErrorString
// 地址：0x414cd818
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QIODevice::setErrorString(QIODevice *this,QString *param_1)

{
  setErrorString(this,param_1);
  return;
}
