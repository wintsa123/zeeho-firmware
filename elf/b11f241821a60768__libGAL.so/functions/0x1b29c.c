// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b29c
// 地址：0x1b29c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001b29c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_158 [10];
  undefined4 local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;

  local_128 = *param_1;
  uStack_124 = param_1[1];
  uStack_120 = param_1[2];
  uStack_11c = param_1[3];
  local_118 = param_1[4];
  uStack_114 = param_1[5];
  local_158[0] = 0x41;
  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = gcoHAL_Call(0,local_158);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  *param_2 = local_130;
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
