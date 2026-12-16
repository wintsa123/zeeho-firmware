// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、driver_CsrPmemFree、driver_get_module、rechange_nvm_qcom，使用字符串 "[GOC-D] get_patch:%d,fw_len:%ld,rampatch_down…"，并访问全局量 DAT_00143bbc，根据条件分支处理。
// 名称：FUN_0002e0dc
// 地址：0x2e0dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_0002e0dc(int param_1,undefined4 *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;

  if ((int)DAT_00143bbc <= param_1 * 0xf3) {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] get_patch:%d,fw_len:%ld,rampatch_download_done:%d%s",param_1,
              DAT_00143bbc,(uint)DAT_00143bc0,"\n");
    }
    if (DAT_00143bc0 != 0) {
      return 0;
    }
    DAT_00143bc0 = 1;
    if (DAT_00143bb8 != (void *)0x0) {
      driver_CsrPmemFree();
    }
    DAT_00143bb8 = (void *)0x0;
    DAT_001313cc = 0;
    iVar2 = driver_get_module();
    if (iVar2 == 0x8303) {
      iVar2 = rechange_nvm_qcom(&DAT_0007678c);
      if (iVar2 != 0) {
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] not found nvm file%s","\n");
        }
        DAT_00143bbc = 0x1294;
        DAT_00143bb8 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00143bb8,&qca6125_nvm_start,DAT_00143bbc);
      }
    }
    else {
      iVar2 = rechange_nvm_qcom(&DAT_000767b4);
      if (iVar2 != 0) {
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] not found nvm file%s","\n");
        }
        DAT_00143bbc = 0x7f2;
        DAT_00143bb8 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00143bb8,&qca1023_nvm_start,DAT_00143bbc);
      }
    }
    FUN_0002dbc8(DAT_00143bb8,DAT_00143bbc);
    param_1 = 0;
  }
  sVar1 = DAT_00143bbc;
  if ((int)DAT_00143bbc < param_1 * 0xf3 + 0xf3) {
    *param_2 = (void *)(param_1 * 0xf3 + (int)DAT_00143bb8);
    uVar3 = param_1 * 0xd + sVar1 & 0xff;
  }
  else {
    uVar3 = 0xf3;
    *param_2 = (void *)(param_1 * 0xf3 + (int)DAT_00143bb8);
  }
  return uVar3;
}
