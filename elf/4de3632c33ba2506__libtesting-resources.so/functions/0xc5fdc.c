// 功能：map<string,uint>::key_comp：转调红黑树 key_comp 返回键比较器对象。
// 名称：key_comp
// 地址：0xc5fdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, unsigned int, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, unsigned int> > >::key_comp() const */

void std::
     map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
     ::key_comp(void)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
  ::key_comp();
  return;
}
