// 功能：构造 Data 对象。
// 名称：Data
// 地址：0x16a98
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::Data(PList::Node*) */

Data * __thiscall PList::Data::Data(Data *this,Node *param_1)

{
  Node::Node((Node *)this,7,param_1);
  *(undefined ***)this = &PTR__Data_00028df0;
  return this;
}
