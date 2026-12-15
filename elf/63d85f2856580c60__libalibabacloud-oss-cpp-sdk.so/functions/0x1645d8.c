// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x1645d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
          (new_allocator<AlibabaCloud::OSS::DeletedObject> *this,DeletedObject *param_1,
          DeletedObject *param_2)

{
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
            (this,param_1,param_2);
  return;
}
