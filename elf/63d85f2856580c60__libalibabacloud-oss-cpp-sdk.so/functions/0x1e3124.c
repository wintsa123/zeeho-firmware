// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<Alibab…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>。
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e3124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   AlibabaCloud::OSS::ObjectIdentifier*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >, AlibabaCloud::OSS::ObjectIdentifier*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
          (undefined4 param_1,int param_2)

{
  ObjectIdentifier *pOVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pOVar1 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                       *)&local_c,(param_2 - (int)pOVar1 >> 4) * -0x55555555);
  return uVar2;
}
