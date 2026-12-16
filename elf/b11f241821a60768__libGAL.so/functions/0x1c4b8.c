// 功能：实现 gco2D_SetTargetEx：设置、写入或发送数据；调用 FUN_0001b414、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTargetEx
// 地址：0x1c4b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetTargetEx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  local_28 = param_3;
  local_24[0] = param_2;
  iVar1 = FUN_0001b414(param_1,0,0xd4,local_24,&local_28,param_5,param_6,param_4,1);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x1630) = 6;
  *(undefined4 *)(param_1 + 0x1650) = param_5;
  *(undefined4 *)(param_1 + 0x1654) = param_6;
  *(undefined4 *)(param_1 + 0x1664) = param_4;
  *(undefined4 *)(param_1 + 0x1674) = local_28;
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x16b8) = local_24[0];
  }
  else {
    *(undefined4 *)(param_1 + 0x16ac) = local_24[0];
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
