// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x34ac1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::TEMPNAMEPLACEHOLDERVALUE(std::_List_iterator<Aws::Utils::Array<unsigned char> > const&,
   std::_List_iterator<Aws::Utils::Array<unsigned char> > const&) */

bool std::operator==(_List_iterator *param_1,_List_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
