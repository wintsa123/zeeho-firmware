// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::Transition>
// 地址：0x1bb15c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Transition * std::forward<Aws::S3::Model::Transition>(type *param_1)

{
  Transition *pTVar1;

  pTVar1 = forward<Aws::S3::Model::Transition>(param_1);
  return pTVar1;
}
