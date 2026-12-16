// 功能：实现 rtw_hal_ch_sw_iqk_info_backup：处理相关业务逻辑；调用 rtw_hal_ch_sw_iqk_info_search、rtw_hal_set_hwreg、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_hal_ch_sw_iqk_info_backup
// 地址：0x98e5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_ch_sw_iqk_info_backup(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x4558);
  uVar1 = rtw_hal_ch_sw_iqk_info_search
                    (param_1,*(undefined1 *)(iVar5 + 0x48),*(undefined1 *)(iVar5 + 0x40));
  if ((uVar1 & 0xff) < 5) {
    rtw_hal_set_hwreg(param_1,0x5c,uVar1 * 0xa4 + iVar5 + 0x10460);
  }
  else {
    iVar2 = 0;
    pcVar3 = (char *)(iVar5 + 0x10460);
    do {
      if (*pcVar3 == '\0') {
        rtw_hal_set_hwreg(param_1,0x5c,iVar2 * 0xa4 + iVar5 + 0x10460);
        return;
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0xa4;
    } while (iVar2 != 5);
    pcVar3 = (char *)(iVar5 + 0x10460);
    do {
      pcVar4 = pcVar3 + 0xa4;
      _rtw_memcpy(pcVar3,pcVar4,0xa4);
      pcVar3 = pcVar4;
    } while (pcVar4 != (char *)(iVar5 + 0x106f0));
    rtw_hal_set_hwreg(param_1,0x5c,iVar5 + 0x106f0);
  }
  return;
}
