// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1_item_free。
// 名称：FUN_0020da1c
// 地址：0x20da1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0020da1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ASN1_VALUE *val;
  code *unaff_r7;

  val = (ASN1_VALUE *)(*unaff_r7)(param_1,param_3,param_3,param_4,param_4);
  ASN1_item_free(val,*(ASN1_ITEM **)(_FUN_0020da30 + 0x20da2c + FUN_0020da30));
  return;
}
