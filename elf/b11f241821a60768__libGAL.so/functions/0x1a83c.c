// 功能：实现 gcoHAL_ScheduleUnmapMemory：处理相关业务逻辑；调用 gcoHAL_ScheduleEvent、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，返回处理结果。
// 名称：gcoHAL_ScheduleUnmapMemory
// 地址：0x1a83c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_ScheduleUnmapMemory(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_4 == 0)) {
    uVar1 = 0xffffffff;
    DAT_00055504 = DAT_00055504 + 2;
  }
  else {
    DAT_00055504 = DAT_00055504 + 1;
    uVar1 = gcoHAL_ScheduleEvent();
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
  }
  return uVar1;
}
