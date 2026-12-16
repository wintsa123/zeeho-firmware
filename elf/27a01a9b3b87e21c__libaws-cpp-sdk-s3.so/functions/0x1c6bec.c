// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::DeletedObject>
// 地址：0x1c6bec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeletedObject * std::forward<Aws::S3::Model::DeletedObject>(type *param_1)

{
  DeletedObject *pDVar1;

  pDVar1 = forward<Aws::S3::Model::DeletedObject>(param_1);
  return pDVar1;
}
