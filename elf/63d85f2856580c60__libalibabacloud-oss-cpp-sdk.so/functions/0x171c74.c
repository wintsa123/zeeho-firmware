// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017cf3a、FUN_0018ed56、FUN_0017da48、FUN_0017bd1c，读写参数对象字段。
// 名称：FUN_00171c74
// 地址：0x171c74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00171c74(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_fc [232];

  iVar2 = *param_1;
  uVar1 = FUN_0017cf3a(*param_1 + 4);
  FUN_0018ed56(auStack_fc,uVar1,param_1 + 2);
  FUN_0017da48(param_1 + 0x5e,iVar2,param_1 + 2,auStack_fc,param_1 + 0x62);
  FUN_0017bd1c(auStack_fc);
  return;
}
