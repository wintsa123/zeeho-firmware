// 功能：通过过程链接表转发对 QMap::operator[] 的调用。
// 名称：operator[]
// 地址：0x25914
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,AdapterPressure>::operator[](QMap<QString,AdapterPressure> *this,QString *param_1)

{
  operator[](this,param_1);
  return;
}
