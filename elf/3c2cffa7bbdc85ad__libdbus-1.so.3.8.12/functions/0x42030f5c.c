// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030bdc、FUN_42030e24、FUN_42030efc、FUN_4201d33c、FUN_42030bec，根据条件分支处理，返回处理结果。
// 名称：FUN_42030f5c
// 地址：0x42030f5c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42030f5c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14 [2];

  iVar1 = FUN_42030bdc();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_42030e24();
  if (((iVar1 == 0) || (iVar1 = FUN_42030efc(iVar1,param_2,local_14,0), iVar1 == 0)) ||
     (iVar1 = FUN_4201d33c(param_1,*local_14[0]), iVar1 == 0)) {
    FUN_42030bec();
    return 0;
  }
  FUN_42030bec();
  return 1;
}
