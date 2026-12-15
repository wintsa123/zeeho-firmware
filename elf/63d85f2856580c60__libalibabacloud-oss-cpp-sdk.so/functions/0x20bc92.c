// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x20bc92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::TEMPNAMEPLACEHOLDERVALUE(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule> const&,
   std::_List_const_iterator<AlibabaCloud::OSS::CORSRule> const&) */

bool std::operator==(_List_const_iterator *param_1,_List_const_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
