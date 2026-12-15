// 功能：map：查找指定内容。
// 名称：find
// 地址：0x3b4850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, std::pair<std::__cxx11::string, std::__cxx11::string >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::find(int const&) */

undefined4 __thiscall
std::
map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::find(map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
       *this,int *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
          ::find((_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                  *)this,param_1);
  return uVar1;
}
