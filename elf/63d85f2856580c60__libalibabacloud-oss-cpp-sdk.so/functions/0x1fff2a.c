// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1fff2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,
   std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >
   >::__normal_iterator(AlibabaCloud::OSS::ObjectVersionSummary* const&) */

__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                    *this,ObjectVersionSummary **param_1)

{
  *(ObjectVersionSummary **)this = *param_1;
  return this;
}
