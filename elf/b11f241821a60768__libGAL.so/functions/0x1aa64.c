// 功能：实现 gcoHAL_GetTimerTime：查询、读取或获取所需数据；调用 gcoHAL_Commit、gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_GetTimerTime
// 地址：0x1aa64
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_GetTimerTime(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;

  DAT_00055504 = DAT_00055504 + 1;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = gcoHAL_Commit(0,1);
    if (-1 < iVar1) {
      local_158[0] = 0x24;
      local_134 = 2;
      local_138 = param_2;
      iVar1 = gcoHAL_Call(0,local_158);
      if (-1 < iVar1) {
        *param_3 = local_130;
        DAT_00055504 = DAT_00055504 + 1;
        return 0;
      }
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
