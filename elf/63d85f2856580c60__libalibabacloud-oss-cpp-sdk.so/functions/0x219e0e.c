// 功能：实现 iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Pa…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::Part> > > >、std::allocator<AlibabaCloud::OSS::Part>>>>、swap<AlibabaCloud::OSS::Part>。
// 名称：iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
// 地址：0x219e0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >) */

void std::
     iter_swap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
               (undefined4 param_1,undefined4 param_2)

{
  Part *pPVar1;
  Part *pPVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = param_2;
  local_14[0] = param_1;
  pPVar1 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)local_14);
  pPVar2 = (Part *)__gnu_cxx::
                   __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                   ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                *)&local_18);
  swap<AlibabaCloud::OSS::Part>(pPVar1,pPVar2);
  return;
}
