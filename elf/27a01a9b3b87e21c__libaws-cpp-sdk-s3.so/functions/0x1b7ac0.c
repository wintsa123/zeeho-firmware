// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<Aws::S3::Model::Event*>
// 地址：0x1b7ac0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Event * std::__miter_base<Aws::S3::Model::Event*>(Event *param_1)

{
  Event *pEVar1;

  pEVar1 = __miter_base<Aws::S3::Model::Event*>(param_1);
  return pEVar1;
}
