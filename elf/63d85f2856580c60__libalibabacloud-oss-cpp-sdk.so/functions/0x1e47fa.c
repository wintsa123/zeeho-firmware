// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
// 地址：0x1e47fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::construct<AlibabaCloud::OSS::DeletedObject,
   AlibabaCloud::OSS::DeletedObject>(std::allocator<AlibabaCloud::OSS::DeletedObject>&,
   AlibabaCloud::OSS::DeletedObject*, AlibabaCloud::OSS::DeletedObject&&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
     construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
               (allocator *param_1,DeletedObject *param_2,DeletedObject *param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeletedObject>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
            ((new_allocator<AlibabaCloud::OSS::DeletedObject> *)param_1,param_2,pDVar1);
  return;
}
