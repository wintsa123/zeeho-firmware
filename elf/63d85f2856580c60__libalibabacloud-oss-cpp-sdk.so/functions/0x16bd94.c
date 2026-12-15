// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x16bd94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
     construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
               (allocator *param_1,DeletedObject *param_2,DeletedObject *param_3)

{
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
            (param_1,param_2,param_3);
  return;
}
