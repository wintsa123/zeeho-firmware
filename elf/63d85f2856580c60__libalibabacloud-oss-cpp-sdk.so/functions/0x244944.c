// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x244944
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::push_back(std::pair<char, char>&&) */

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::push_back
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,pair *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::pair<char,char>&>(param_1);
  emplace_back<std::pair<char,char>>(this,(pair *)ptVar1);
  return;
}
