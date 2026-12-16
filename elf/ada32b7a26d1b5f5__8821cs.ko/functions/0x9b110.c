// 功能：内部函数：作为内部辅助例程执行数据处理；调用 hal_chk_band_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b110
// 地址：0x9b110
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b110(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;

  if (param_2 == 0) {
    return 1;
  }
  iVar7 = *(int *)(param_1 + 0x4558);
  iVar2 = hal_chk_band_cap(param_1,1);
  if (iVar2 != 0) {
    pbVar4 = (byte *)(param_2 + 5);
    iVar2 = 0;
    do {
      if (iVar2 < (int)(*(byte *)(iVar7 + 0x1040d) & 0xf)) {
        pbVar5 = pbVar4 + -6;
        do {
          pbVar1 = pbVar5 + 1;
          if (*(byte *)(iVar7 + 0x10417) < *pbVar1) {
            return 0;
          }
          if (*(byte *)(iVar7 + 0x10417) < pbVar5[0x19]) {
            return 0;
          }
          pbVar5 = pbVar1;
        } while (pbVar1 != pbVar4);
        pcVar6 = (char *)(param_2 + 0x30 + iVar2 * 4);
        iVar3 = 1;
        do {
          if (iVar3 <= (int)(uint)*(byte *)(iVar7 + 0x33c)) {
            if (0xf < (byte)(*pcVar6 + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar6[0x10] + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar6[0x20] + 8U)) {
              return 0;
            }
            if (0xf < (byte)(pcVar6[0x30] + 8U)) {
              return 0;
            }
          }
          iVar3 = iVar3 + 1;
          pcVar6 = pcVar6 + 1;
        } while (iVar3 != 5);
      }
      iVar2 = iVar2 + 1;
      pbVar4 = pbVar4 + 6;
    } while (iVar2 != 4);
  }
  return 1;
}
