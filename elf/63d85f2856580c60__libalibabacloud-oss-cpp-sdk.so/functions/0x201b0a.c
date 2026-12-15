// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x201b0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::_S_relocate(AlibabaCloud::OSS::ObjectSummary*, AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary*, std::allocator<AlibabaCloud::OSS::ObjectSummary>&) */

undefined4
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
_S_relocate(ObjectSummary *param_1,ObjectSummary *param_2,ObjectSummary *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
