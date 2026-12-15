// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
// 地址：0x1e2b76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >
   std::copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                    (param_1);
  uVar2 = __miter_base<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                    (param_2);
  uVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                    (uVar1,uVar2,param_3);
  return uVar1;
}
