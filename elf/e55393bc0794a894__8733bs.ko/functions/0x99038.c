// 功能：内部函数：作为内部辅助例程执行数据处理；调用 hal_chk_band_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00099038
// 地址：0x99038
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00099038(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  char *pcVar6;
  int iVar7;

  if (param_2 == 0) {
    return 1;
  }
  iVar7 = *(int *)(param_1 + 0x44f0);
  iVar2 = hal_chk_band_cap(param_1,1);
  if (iVar2 != 0) {
    pcVar4 = (code *)(param_2 + 5);
    iVar2 = 0;
    do {
      if (iVar2 < (int)(*(byte *)(iVar7 + 0x123e5) & 0xf)) {
        pcVar5 = pcVar4 + -6;
        do {
          pcVar1 = pcVar5 + 1;
          if ((byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7] < (byte)*pcVar1) {
            return 0;
          }
          if ((byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7] < (byte)pcVar5[0x19]) {
            return 0;
          }
          pcVar5 = pcVar1;
        } while (pcVar1 != pcVar4);
        pcVar6 = (char *)(param_2 + 0x30 + iVar2 * 4);
        iVar3 = 1;
        do {
          if (iVar3 <= (int)(uint)*(byte *)(iVar7 + 0x62)) {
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
      pcVar4 = pcVar4 + 6;
    } while (iVar2 != 4);
  }
  return 1;
}
