// 功能：通过过程链接表转发对 QMap::operator[] 的调用。
// 名称：operator[]
// 地址：0x41f96188
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QMap<QString,QVariant>::operator[](QString *param_1)

{
  operator[](param_1);
  return;
}
