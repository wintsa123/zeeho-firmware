// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x200056
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >::_S_relocate(AlibabaCloud::OSS::ObjectVersionSummary*,
   AlibabaCloud::OSS::ObjectVersionSummary*, AlibabaCloud::OSS::ObjectVersionSummary*,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>&) */

undefined4
std::
vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::_S_relocate(ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,
             ObjectVersionSummary *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
