// 功能：通过过程链接表转发对 QDebug::operator<< 的调用。
// 名称：operator<<
// 地址：0x421e4e54
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QDebug::operator<<(QDebug *this,QString *param_1)

{
  operator<<(this,param_1);
  return;
}
