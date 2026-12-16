// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::S3::Model::DeletedObject>
// 地址：0x1c0544
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::S3::Model::DeletedObject>(DeletedObject *param_1)

{
  _Destroy<Aws::S3::Model::DeletedObject>(param_1);
  return;
}
