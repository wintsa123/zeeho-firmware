// 功能：实现 operator-：处理相关业务逻辑；调用 __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x1ffff8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,
   std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,
   std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> > > const&,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,
   std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                  ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                  ::base((__normal_iterator<AlibabaCloud::OSS::ObjectVersionSummary*,std::vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 4) * -0x3b13b13b;
}
