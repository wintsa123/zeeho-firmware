// 功能：实现 __relocate_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<A…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::DeletedObject> >、std::allocator<AlibabaCloud::OSS::DeletedObject>>、__niter_base<AlibabaCloud::OSS::DeletedObj…
// 名称：__relocate_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
// 地址：0x1e4564
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeletedObject* std::__relocate_a<AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >(AlibabaCloud::OSS::DeletedObject*, AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

DeletedObject *
std::
__relocate_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          (DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,allocator *param_4)

{
  DeletedObject *pDVar1;
  DeletedObject *pDVar2;
  DeletedObject *pDVar3;

  pDVar1 = __niter_base<AlibabaCloud::OSS::DeletedObject*>(param_1);
  pDVar2 = __niter_base<AlibabaCloud::OSS::DeletedObject*>(param_2);
  pDVar3 = __niter_base<AlibabaCloud::OSS::DeletedObject*>(param_3);
  pDVar1 = __relocate_a_1<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                     (pDVar1,pDVar2,pDVar3,param_4);
  return pDVar1;
}
