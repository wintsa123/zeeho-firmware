// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cfe0、sqlite3_free、FUN_0001d20c、FUN_00027000、FUN_00020cb0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00027028
// 地址：0x27028
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027028(int param_1,int param_2,int *param_3)

{
  int iVar1;

  switch(param_2) {
  case -0x15:
    if ((int)((uint)*(ushort *)(param_3[1] + 2) << 0x1b) < 0) {
      FUN_0001cfe0();
      FUN_0001cfe0(param_1,param_3);
      return;
    }
    FUN_0001cfe0(param_1,param_3,param_3,param_2 + 0x15);
    return;
  case -0xf:
  case -0xd:
  case -0xc:
  case -1:
switchD_00027030_caseD_fffffff1:
    FUN_0001cfe0(param_1,param_3);
    return;
  case -0xb:
    if (*(int *)(param_1 + 0x1c8) == 0) {
      sqlite3_free(param_3);
      return;
    }
    break;
  case -10:
    if (*(int *)(param_1 + 0x1c8) == 0) {
      FUN_0001d20c(param_3);
      return;
    }
    break;
  case -8:
    if (*(int *)(param_1 + 0x1c8) == 0) {
      FUN_00027000(param_3);
      return;
    }
    if (param_3[6] == 0) {
      FUN_0001cfe0(param_1,param_3,param_3,*(int *)(param_1 + 0x1c8));
      return;
    }
    FUN_0001cfe0(param_1,param_3[5]);
    FUN_0001cfe0(param_1,param_3);
    return;
  case -6:
    if ((*(int *)(param_1 + 0x1c8) == 0 && param_3 != (int *)0x0) &&
       (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 == 0)) {
      FUN_00020cb0(param_3);
      return;
    }
    break;
  case -5:
    if ((int)((uint)*(ushort *)((int)param_3 + 2) << 0x1b) < 0)
    goto switchD_00027030_caseD_fffffff1;
  }
  return;
}
