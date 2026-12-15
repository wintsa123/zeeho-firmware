// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_Allocate、gcoOS_DebugStatus2Name，操作全局量 DAT_00055538，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000237e8
// 地址：0x237e8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000237e8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_1c [2];

  local_1c[0] = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -1;
    DAT_00055538 = DAT_00055538 + 2;
  }
  else {
    DAT_00055538 = DAT_00055538 + 1;
    iVar1 = gcoOS_Allocate(0,0x18,local_1c);
    if (iVar1 < 0) {
      gcoOS_DebugStatus2Name();
      DAT_00055538 = DAT_00055538 + 1;
      return iVar1;
    }
    iVar1 = 0;
    DAT_00055538 = DAT_00055538 + 1;
    *local_1c[0] = 0x20455551;
    local_1c[0][1] = 0;
    local_1c[0][2] = 0;
    local_1c[0][5] = 0;
    local_1c[0][3] = 0;
    local_1c[0][4] = 0;
    *param_2 = local_1c[0];
  }
  return iVar1;
}
