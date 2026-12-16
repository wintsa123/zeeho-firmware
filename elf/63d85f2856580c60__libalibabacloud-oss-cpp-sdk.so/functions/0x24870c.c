// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::pair<char,char>,std::pair<char,char>const&>
// 地址：0x24870c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<char, char>, std::pair<char, char> const&>(std::pair<char, char>*,
   std::pair<char, char> const&) */

void std::_Construct<std::pair<char,char>,std::pair<char,char>const&>(pair *param_1,pair *param_2)

{
  pair *ppVar1;
  undefined2 *puVar2;

  ppVar1 = forward<std::pair<char,char>const&>((type *)param_2);
  puVar2 = operator_new(2,param_1);
  *puVar2 = *(undefined2 *)ppVar1;
  return;
}
