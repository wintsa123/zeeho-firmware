// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
// 地址：0x16dc6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary>::
construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
          (new_allocator<AlibabaCloud::OSS::DeleteMarkerSummary> *this,DeleteMarkerSummary *param_1,
          DeleteMarkerSummary *param_2)

{
  construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
            (this,param_1,param_2);
  return;
}
