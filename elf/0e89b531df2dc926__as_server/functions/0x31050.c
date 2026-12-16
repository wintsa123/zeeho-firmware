// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit、FUN_0001ff18，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00031050
// 地址：0x31050
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00031050(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f3,
                 "CHL_STEREO == mHwChannelOrg\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f4,
                 "CHL_MONO == mChannel\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (1 < *(int *)(param_1 + 0x44) - 0x1bU) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f5,
                 "(CHL_MONO_LEFT == mChannelOrg || CHL_MONO_RIGHT == mChannelOrg)\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f6,
                 "NULL != mDownMixBuffer.buf\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f7,
                 "mNeedDownMix\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0001ff18(*(undefined4 *)(param_1 + 0xd4),**(undefined4 **)(param_1 + 0xa8),
               (*(undefined4 **)(param_1 + 0xa8))[1],*(int *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0xb0));
  return;
}
