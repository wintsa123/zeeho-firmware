// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::DeletedObject> >、std::allocator<AlibabaCloud::OSS::DeletedObject>>、__addressof<AlibabaCloud::OSS::DeletedObje…
// 名称：__relocate_a_1<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
// 地址：0x1e462a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject* std::__relocate_a_1<AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >(AlibabaCloud::OSS::DeletedObject*, AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

DeletedObject *
std::
__relocate_a_1<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          (DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,allocator *param_4)

{
  DeletedObject *pDVar1;
  DeletedObject *pDVar2;
  DeletedObject *local_1c;
  DeletedObject *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x4c) {
    pDVar1 = __addressof<AlibabaCloud::OSS::DeletedObject>(local_14);
    pDVar2 = __addressof<AlibabaCloud::OSS::DeletedObject>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
              (pDVar1,pDVar2,param_4);
    local_14 = local_14 + 0x4c;
  }
  return local_14;
}
