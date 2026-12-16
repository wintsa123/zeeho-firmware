// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_002a5e2e、std::forward<Aws::S3::Model::RecordsEvent_const&>、FUN_0021d1d0。
// 名称：FUN_0029bb00
// 地址：0x29bb00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0029bb00(undefined4 param_1,type *param_2)

{
  undefined4 uVar1;
  RecordsEvent *pRVar2;

  uVar1 = FUN_002a5e2e(param_1);
  pRVar2 = std::forward<Aws::S3::Model::RecordsEvent_const&>(param_2);
  FUN_0021d1d0(uVar1,pRVar2);
  return;
}
