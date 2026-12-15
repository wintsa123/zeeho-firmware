// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Part> >、std::allocator<AlibabaCloud::OSS::Part>>、move<AlibabaCloud::OSS::Part&>、construct<AlibabaCloud::OSS::…
// 名称：__relocate_object_a<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x2040d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::Part, AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> >(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
               (Part *param_1,Part *param_2,allocator *param_3)

{
  type *ptVar1;
  Part *pPVar2;

  ptVar1 = move<AlibabaCloud::OSS::Part&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
  construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part>(param_3,param_1,(Part *)ptVar1);
  pPVar2 = __addressof<AlibabaCloud::OSS::Part>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::destroy<AlibabaCloud::OSS::Part>
            (param_3,pPVar2);
  return;
}
