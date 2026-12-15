// 功能：map：执行赋值操作。
// 名称：operator=
// 地址：0x321520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, long long, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, long long> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::map<std::__cxx11::string, long long,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > > const&) */

map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
* __thiscall
std::
map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::operator=(map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
            *this,map *param_1)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::operator=((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
               *)this,(_Rb_tree *)param_1);
  return this;
}
