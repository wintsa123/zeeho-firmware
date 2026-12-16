// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::string,char_const*&>
// 地址：0x3c46be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__cxx11::string >::construct<std::__cxx11::string, char
   const*&>(std::__cxx11::string*, char const*&) */

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::string>::construct<std::__cxx11::string,char_const*&>
          (new_allocator<std::__cxx11::string> *this,string *param_1,char **param_2)

{
  char **ppcVar1;
  string *this_00;
  char *pcVar2;
  allocator aaStack_14 [4];

  ppcVar1 = std::forward<char_const*&>((type *)param_2);
  pcVar2 = *ppcVar1;
  std::allocator<char>::allocator();
  this_00 = operator_new(0x18,param_1);
  std::__cxx11::string::string(this_00,pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
