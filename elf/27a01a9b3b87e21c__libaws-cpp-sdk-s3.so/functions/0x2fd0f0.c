// 功能：实现 __relocate_a_1<Aws::S3::Model::Event,Aws::S3::Model::Event>：处理相关业务逻辑；调用 std::__relocate_a_1<Aws::S3::Model::Event, Aws::S3::Model::Event>、std::__relocate_a_1<Aws::S3::Model::Event,Aws::S3::Model::Event>、memmove，根据条件分支处理，读写参数对象字段。
// 名称：__relocate_a_1<Aws::S3::Model::Event,Aws::S3::Model::Event>
// 地址：0x2fd0f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<Aws::S3::Model::Event, void>::value,
   Aws::S3::Model::Event*>::type std::__relocate_a_1<Aws::S3::Model::Event,
   Aws::S3::Model::Event>(Aws::S3::Model::Event*, Aws::S3::Model::Event*, Aws::S3::Model::Event*,
   std::allocator<Aws::S3::Model::Event>&) */

Event * std::__relocate_a_1<Aws::S3::Model::Event,Aws::S3::Model::Event>
                  (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
