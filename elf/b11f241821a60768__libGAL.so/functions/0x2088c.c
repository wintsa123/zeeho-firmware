// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_UnmapMemory、gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoHAL_ScheduleUnmapUserMemory、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534、LAB_00020900，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002088c
// 地址：0x2088c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002088c(int param_1)

{
  int iVar1;
  int local_14 [2];

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar1 = gcoHAL_UnmapMemory(0,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x58),
                                 *(undefined4 *)(param_1 + 0x90));
      if (iVar1 < 0) goto LAB_00020900;
      *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      local_14[0] = 0;
      gcoHAL_GetHardwareType(0,local_14);
      if (*(int *)(param_1 + 0xb0) != local_14[0]) {
        gcoHAL_SetHardwareType(0);
      }
      iVar1 = gcoHAL_ScheduleUnmapUserMemory
                        (0,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0x58),
                         *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x90));
      if (iVar1 < 0) goto LAB_00020900;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (*(int *)(param_1 + 0xb0) != local_14[0]) {
        gcoHAL_SetHardwareType();
      }
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
LAB_00020900:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
