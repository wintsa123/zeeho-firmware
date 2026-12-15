// 功能：实现 gcoHAL_ScheduleUnmapUserMemory：处理相关业务逻辑；调用 gcoHAL_ScheduleEvent、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理。
// 名称：gcoHAL_ScheduleUnmapUserMemory
// 地址：0x1a888
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoHAL_ScheduleUnmapUserMemory
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_5 == 0)) {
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
