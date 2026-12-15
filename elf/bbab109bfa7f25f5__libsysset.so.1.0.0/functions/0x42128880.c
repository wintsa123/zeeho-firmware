// 功能：通过过程链接表转发对 QHash::operator[] 的调用。
// 名称：operator[]
// 地址：0x42128880
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QHash<QString,QVariant>::operator[](QHash<QString,QVariant> *this,QString *param_1)

{
  operator[](this,param_1);
  return;
}
