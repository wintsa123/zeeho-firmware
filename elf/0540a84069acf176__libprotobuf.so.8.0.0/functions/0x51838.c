// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>
// 地址：0x51838
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
     ::_M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>
               (pair_conflict *param_1)

{
  _M_insert_unique<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>(param_1);
  return;
}
