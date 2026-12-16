// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<char,char>,std::pair<char,char>>
// 地址：0x247dfe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<char, char> >::construct<std::pair<char, char>,
   std::pair<char, char> >(std::pair<char, char>*, std::pair<char, char>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<char,char>>::construct<std::pair<char,char>,std::pair<char,char>>
          (new_allocator<std::pair<char,char>> *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  undefined2 *puVar2;

  ppVar1 = std::forward<std::pair<char,char>>((type *)param_2);
  puVar2 = operator_new(2,param_1);
  *puVar2 = *(undefined2 *)ppVar1;
  return;
}
