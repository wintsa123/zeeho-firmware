// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x3d382a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::reverse_iterator<char const*> const&,
   std::reverse_iterator<char const*> const&) */

bool std::operator==(reverse_iterator *param_1,reverse_iterator *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = reverse_iterator<char_const*>::base((reverse_iterator<char_const*> *)param_1);
  iVar2 = reverse_iterator<char_const*>::base((reverse_iterator<char_const*> *)param_2);
  return iVar1 == iVar2;
}
