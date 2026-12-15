// 功能：内部函数：作为内部辅助例程执行数据处理；调用 hal_chk_band_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b1ce
// 地址：0x9b1ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b1ce(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;

  if (param_2 == 0) {
    return 1;
  }
  iVar6 = *(int *)(param_1 + 0x4558);
  iVar1 = hal_chk_band_cap(param_1,2);
  if (iVar1 != 0) {
    pbVar2 = (byte *)(param_2 + 0xd);
    iVar1 = 0;
    do {
      if (iVar1 < (int)(uint)(*(byte *)(iVar6 + 0x1040d) >> 4)) {
        pbVar4 = pbVar2 + -0xe;
        do {
          pbVar4 = pbVar4 + 1;
          if (*(byte *)(iVar6 + 0x10417) < *pbVar4) {
            return 0;
          }
        } while (pbVar4 != pbVar2);
        pcVar5 = (char *)(param_2 + 0x38 + iVar1 * 4);
        iVar3 = 1;
        do {
          if (iVar3 <= (int)(uint)*(byte *)(iVar6 + 0x33c)) {
            if (0xf < (byte)(*pcVar5 + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar5[0x10] + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar5[0x20] + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar5[0x30] + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar5[0x40] + 8U)) {
              return 0;
            }
          }
          iVar3 = iVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar3 != 5);
      }
      iVar1 = iVar1 + 1;
      pbVar2 = pbVar2 + 0xe;
    } while (iVar1 != 4);
  }
  return 1;
}
