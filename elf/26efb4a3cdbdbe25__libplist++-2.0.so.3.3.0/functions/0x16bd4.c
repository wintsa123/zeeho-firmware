// 功能：构造 Data 对象。
// 名称：Data
// 地址：0x16bd4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::Data(PList::Data const&) */

Data * __thiscall PList::Data::Data(Data *this,Data *param_1)

{
  void *local_1c;
  int local_18;

  Node::Node((Node *)this,7,0);
  *(undefined ***)this = &PTR__Data_00028df0;
  GetValue();
  plist_set_data_val(*(undefined4 *)(this + 4),local_1c,local_18 - (int)local_1c,0);
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  return this;
}
