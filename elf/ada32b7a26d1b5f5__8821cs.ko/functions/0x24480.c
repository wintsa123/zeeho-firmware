// 功能：实现 rtw_get_owe_ie：查询、读取或获取所需数据；调用 warn_slowpath_null、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_owe_ie
// 地址：0x24480
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_owe_ie(char *param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == (char *)0x0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0x572);
  }
  else if (5 < param_2) {
    cVar1 = *param_1;
    iVar2 = 0;
    pcVar3 = param_1;
    do {
      if ((cVar1 == -1) && (param_1[iVar2 + 2] == ' ')) {
        if (param_3 != 0) {
          _rtw_memcpy(param_3,pcVar3,(byte)param_1[iVar2 + 1] + 2);
        }
        if (param_4 == (int *)0x0) {
          return pcVar3;
        }
        *param_4 = (byte)param_1[iVar2 + 1] + 2;
        return pcVar3;
      }
      iVar2 = iVar2 + (byte)param_1[iVar2 + 1] + 2;
      if (param_2 <= iVar2 + 5U) {
        return (char *)0x0;
      }
      pcVar3 = param_1 + iVar2;
      cVar1 = param_1[iVar2];
    } while (iVar2 + 5U < 0x300);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0x57f);
  }
  return (char *)0x0;
}
