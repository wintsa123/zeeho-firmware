// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0x414d04bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::append(QString *this,QString *param_1)

{
  append(this,param_1);
  return;
}
