// 功能：在 set<string> 红黑树中判断某字符串是否存在（find 与 end 比较后取反）。
// 名称：count
// 地址：0xc0078
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::count(std::__cxx11::string const&) const */

bool __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::count(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *this,string *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                     *)this,param_1);
  local_c = _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            ::end((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   *)this);
  iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  return iVar1 == 0;
}
