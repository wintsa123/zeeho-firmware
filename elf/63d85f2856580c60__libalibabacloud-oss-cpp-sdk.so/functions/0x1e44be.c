// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::DeletedObject>
// 地址：0x1e44be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::destroy<AlibabaCloud::OSS::DeletedObject>(AlibabaCloud::OSS::DeletedObject*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
destroy<AlibabaCloud::OSS::DeletedObject>
          (new_allocator<AlibabaCloud::OSS::DeletedObject> *this,DeletedObject *param_1)

{
  AlibabaCloud::OSS::DeletedObject::~DeletedObject(param_1);
  return;
}
