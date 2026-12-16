// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
// 地址：0x15e02c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
               (DeletedObject *param_1,DeletedObject *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
            (param_1,param_2,param_3);
  return;
}
