// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_GetHardwareType、gcoOS_DeviceControl、FUN_00027fcc、gcoHAL_SetHardwareType、gcoOS_DebugStatus2Name，操作全局量 DAT_00055540、LAB_000281c2，根据条件分支处理，返回处理结果。
// 名称：FUN_000280f8
// 地址：0x280f8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000280f8(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int local_164 [3];
  int local_158;
  int local_140;
  int local_13c;
  uint local_138;

  local_164[0] = 0;
  if ((param_1[5] == 0) || (param_1[1] < 1)) {
    DAT_00055540 = DAT_00055540 + 2;
  }
  else {
    iVar1 = param_1[1] + -1;
    DAT_00055540 = DAT_00055540 + 1;
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      if (param_1[2] != 0) {
        gcoHAL_GetHardwareType(0,local_164);
        local_13c = iVar1;
        if (param_1[3] == local_164[0]) {
          local_140 = param_1[0xf];
          piVar2 = local_164 + 1;
          local_138 = param_2 & 0xfffffdff;
          local_164[1] = 0xe;
          iVar1 = gcoOS_DeviceControl(0,30000,piVar2,0x140,piVar2,0x140);
          if (((iVar1 < 0) || (iVar1 = local_158, local_158 < 0)) ||
             (iVar1 = FUN_00027fcc(0,piVar2), iVar1 < 0)) goto LAB_000281c2;
          param_1[2] = 0;
        }
        else {
          piVar2 = local_164 + 1;
          gcoHAL_SetHardwareType(0);
          local_140 = param_1[0xf];
          local_138 = param_2 & 0xfffffdff;
          local_164[1] = 0xe;
          iVar1 = gcoOS_DeviceControl(0,30000,piVar2,0x140,piVar2,0x140);
          if (((iVar1 < 0) || (iVar1 = local_158, local_158 < 0)) ||
             (iVar1 = FUN_00027fcc(0,piVar2), iVar1 < 0)) {
            gcoHAL_SetHardwareType(0,local_164[0]);
LAB_000281c2:
            gcoOS_DebugStatus2Name(iVar1);
            goto LAB_00028150;
          }
          param_1[2] = 0;
          gcoHAL_SetHardwareType(0,local_164[0]);
        }
      }
      if ((*param_1 - 7U & 0xfffffffd) == 0) {
        param_1[5] = 0;
      }
    }
  }
  iVar1 = 0;
LAB_00028150:
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
