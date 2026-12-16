// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const*>
// 地址：0x16ec08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersionSummary *
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const*>
          (ObjectVersionSummary *param_1)

{
  ObjectVersionSummary *pOVar1;

  pOVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const*>
                     (param_1);
  return pOVar1;
}
