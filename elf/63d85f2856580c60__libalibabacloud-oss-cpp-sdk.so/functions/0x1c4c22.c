// 功能：set：查找指定内容。
// 名称：find
// 地址：0x1c4c22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::find(std::__cxx11::string const&) */

undefined4 __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::find(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *this,string *param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            ::find((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                    *)this,param_1);
  _Rb_tree_const_iterator<std::__cxx11::string>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::__cxx11::string> *)&local_10,
             (_Rb_tree_iterator *)&local_c);
  return local_10;
}
