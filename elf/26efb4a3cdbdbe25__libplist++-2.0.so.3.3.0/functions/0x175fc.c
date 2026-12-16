// 功能：实现 Insert：设置、写入或发送数据；调用 PList::Dictionary::Insert、Set，返回处理结果。
// 名称：Insert
// 地址：0x175fc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Insert(std::__cxx11::string const&, PList::Node*) */

void PList::Dictionary::Insert(string *param_1,Node *param_2)

{
  Node *in_r2;

  Set((Dictionary *)param_1,(string *)param_2,in_r2);
  return;
}
