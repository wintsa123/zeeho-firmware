// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_Call、FUN_00027fcc、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b214
// 地址：0x1b214
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001b214(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;

  local_158[0] = 0xe;
  DAT_00055504 = DAT_00055504 + 1;
  local_134 = 0;
  local_138 = param_1;
  local_130 = param_2;
  iVar1 = gcoHAL_Call(0,local_158);
  if (-1 < iVar1) {
    iVar1 = FUN_00027fcc(0,local_158);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
