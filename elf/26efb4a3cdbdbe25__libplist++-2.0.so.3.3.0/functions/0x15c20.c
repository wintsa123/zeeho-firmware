// 功能：通过过程链接表转发对 PList::Array::Array 的调用。
// 名称：Array
// 地址：0x15c20
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::Array::Array(Array *this,void *param_1,Node *param_2)

{
  Array(this,param_1,param_2);
  return;
}
