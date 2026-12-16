// 功能：内嵌驱动 0x1e0dc，按每块 0xf3 字节定位补丁片段，读完后释放旧缓冲并根据模块选择下一段 NVM 内容。
// 名称：FUN_0033f5fa
// 地址：0x33f5fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2e0dc。
uint FUN_0033f5fa(int param_1,undefined4 *param_2)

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
