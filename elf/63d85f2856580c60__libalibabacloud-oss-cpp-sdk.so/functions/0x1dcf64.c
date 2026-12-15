// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<Alib…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AlibabaCloud::OSS::Part> > > >、std::allocator<AlibabaCloud::OSS::Part>>>>、_M_allocate、_M_get_Tp_allocator。
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
// 地址：0x1dcf64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001dcf8e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* AlibabaCloud::OSS::Part* std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > > >(unsigned int,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part
   const*, std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >) */

Part * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          uint param_1,undefined4 param_3,undefined4 param_4)

{
  Part *pPVar1;
  undefined4 uVar2;

  pPVar1 = (Part *)_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
                   _M_allocate((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)this,param_1);
  uVar2 = _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
          _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                               *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
            (uVar2,param_4,pPVar1,uVar2);
  return pPVar1;
}
