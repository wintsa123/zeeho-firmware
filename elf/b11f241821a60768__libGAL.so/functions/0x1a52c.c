// 功能：实现 gcoHAL_MapUserMemory：处理相关业务逻辑；调用 gcoOS_GetBaseAddress、gcoOS_DebugStatus2Name、FUN_000378c8、FUN_00036d28，操作全局量 DAT_00055504、LAB_0001a5d2，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_MapUserMemory
// 地址：0x1a52c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_MapUserMemory(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int local_28;
  int local_24 [2];

  if ((((param_1 == 0 && param_2 == -1) || (param_4 == (undefined4 *)0x0)) ||
      (param_5 == (int *)0x0)) || (param_3 == 0)) {
    DAT_00055504 = DAT_00055504 + 2;
    return -1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  local_24[0] = param_2;
  iVar1 = gcoOS_GetBaseAddress(0,&local_28);
  if (iVar1 < 0) {
LAB_0001a5d2:
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  if (param_2 == -1) {
    param_2 = -1;
  }
  else {
    param_2 = param_2 - local_28;
    FUN_000378c8(param_2,local_24);
  }
  if ((local_24[0] < 0) || (local_24[0] + -1 + param_3 < 0)) {
    iVar1 = FUN_00036d28(0,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 < 0) goto LAB_0001a5d2;
  }
  else {
    *param_5 = local_24[0];
    *param_4 = 0;
  }
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
