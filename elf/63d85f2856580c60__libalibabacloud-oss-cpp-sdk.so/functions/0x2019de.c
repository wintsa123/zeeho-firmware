// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2019de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,
   std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary> >
   >::__normal_iterator(AlibabaCloud::OSS::ObjectSummary* const&) */

__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::ObjectSummary*,std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>>
                    *this,ObjectSummary **param_1)

{
  *(ObjectSummary **)this = *param_1;
  return this;
}
