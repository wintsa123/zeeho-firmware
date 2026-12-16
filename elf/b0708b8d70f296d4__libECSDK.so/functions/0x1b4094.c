// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af070，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b4094
// 地址：0x1b4094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b4094(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((((((*param_1 == *param_2) && (param_1[1] == param_2[1])) &&
        (((*(byte *)(param_1 + 10) ^ *(byte *)(param_2 + 10)) & 7) == 0)) &&
       ((iVar1 = FUN_001af070(param_1[2],param_2[2],*(byte *)(param_2 + 10),0,param_4), iVar1 != 0
        && (iVar1 = FUN_001af070(param_1[3],param_2[3]), iVar1 != 0)))) &&
      ((iVar1 = FUN_001af070(param_1[4],param_2[4]), iVar1 != 0 &&
       ((iVar1 = FUN_001af070(param_1[5],param_2[5]), iVar1 != 0 &&
        (iVar1 = FUN_001af070(param_1[6],param_2[6]), iVar1 != 0)))))) &&
     ((iVar1 = FUN_001af070(param_1[7],param_2[7]), iVar1 != 0 &&
      (iVar1 = FUN_001af070(param_1[8],param_2[8]), iVar1 != 0)))) {
    iVar1 = FUN_001af070(param_1[9],param_2[9]);
    return iVar1 != 0;
  }
  return false;
}
