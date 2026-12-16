// 功能：实现 Find：查询、读取或获取所需数据；调用 PList::Dictionary::Find、find，读写参数对象字段，返回处理结果。
// 名称：Find
// 地址：0x16f10
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Find(std::__cxx11::string const&) */

void PList::Dictionary::Find(string *param_1)

{
  string *in_r1;

  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
  ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,PList::Node*>,std::_Select1st<std::pair<std::__cxx11::string_const,PList::Node*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,PList::Node*>>>
          *)(param_1 + 0xc),in_r1);
  return;
}
