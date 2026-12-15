// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
// 地址：0x16717c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectVersionSummary>::
construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
          (new_allocator<AlibabaCloud::OSS::ObjectVersionSummary> *this,
          ObjectVersionSummary *param_1,ObjectVersionSummary *param_2)

{
  construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
            (this,param_1,param_2);
  return;
}
