// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Part> >、std::allocator<AlibabaCloud::OSS::Part>>、__addressof<AlibabaCloud::OSS::Part>，包含循环遍历。
// 名称：__relocate_a_1<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x20402a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__relocate_a_1<AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part> >(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, std::allocator<AlibabaCloud::OSS::Part>&) */

Part * std::
       __relocate_a_1<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *local_1c;
  Part *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x48) {
    pPVar1 = __addressof<AlibabaCloud::OSS::Part>(local_14);
    pPVar2 = __addressof<AlibabaCloud::OSS::Part>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
              (pPVar1,pPVar2,param_4);
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
