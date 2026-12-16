// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b198
// 地址：0x1b198
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001b198(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_158 [8];
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_128;

  if (param_1 == 0) {
    iVar1 = -1;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    local_158[0] = 0xd;
    DAT_00055504 = DAT_00055504 + 1;
    local_138 = param_1;
    local_134 = param_2;
    iVar1 = gcoHAL_Call(0,local_158);
    if (iVar1 < 0) {
      gcoOS_DebugStatus2Name();
      DAT_00055504 = DAT_00055504 + 1;
      return iVar1;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_130;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_128;
    }
    iVar1 = 0;
    DAT_00055504 = DAT_00055504 + 1;
  }
  return iVar1;
}
