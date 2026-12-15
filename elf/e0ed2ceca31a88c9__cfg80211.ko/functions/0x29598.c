// 功能：实现 cfg80211_roamed：处理相关业务逻辑；调用 cfg80211_get_bss、warn_slowpath_null、cfg80211_roamed_bss，使用字符串 "net/wireless/sme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_roamed
// 地址：0x29598
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_roamed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x1cc);
  iVar1 = cfg80211_get_bss(*puVar2,param_2,param_3,(int)puVar2 + 0x36,
                           *(undefined1 *)((int)puVar2 + 0x56),puVar2[0x19],2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/sme.c",0x377);
    return;
  }
  cfg80211_roamed_bss(param_1,iVar1,param_4,param_5,param_6,param_7,param_8);
  return;
}
