// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::DeletedObject>
// 地址：0x1e43d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::destroy<AlibabaCloud::OSS::DeletedObject>(std::allocator<AlibabaCloud::OSS::DeletedObject>&,
   AlibabaCloud::OSS::DeletedObject*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
     destroy<AlibabaCloud::OSS::DeletedObject>(allocator *param_1,DeletedObject *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
  destroy<AlibabaCloud::OSS::DeletedObject>
            ((new_allocator<AlibabaCloud::OSS::DeletedObject> *)param_1,param_2);
  return;
}
