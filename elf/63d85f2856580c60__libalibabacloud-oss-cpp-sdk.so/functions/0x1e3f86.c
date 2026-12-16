// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x1e3f86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::construct<AlibabaCloud::OSS::DeletedObject, AlibabaCloud::OSS::DeletedObject
   const&>(std::allocator<AlibabaCloud::OSS::DeletedObject>&, AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
     construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
               (allocator *param_1,DeletedObject *param_2,DeletedObject *param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = forward<AlibabaCloud::OSS::DeletedObject_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
            ((new_allocator<AlibabaCloud::OSS::DeletedObject> *)param_1,param_2,pDVar1);
  return;
}
