// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00196590，使用字符串 "%s/%s@%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_001b4014
// 地址：0x1b4014
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4014(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 != 0 && param_3 != 0) {
    uVar1 = FUN_00196590("%s/%s@%s",param_1,param_2,param_3);
    return uVar1;
  }
  if (param_2 != 0) {
    uVar1 = FUN_00196590("%s/%s",param_1,param_2,param_3);
    return uVar1;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_00196590("%s@%s",param_1,param_3,param_3);
  return uVar1;
}
