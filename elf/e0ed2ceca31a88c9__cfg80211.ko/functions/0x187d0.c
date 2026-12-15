// 功能：实现 __cfg80211_alloc_event_skb：初始化、分配或创建对象并建立所需关联；调用 software_udf、FUN_000186c8、warn_slowpath_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_0001881e，根据条件分支处理。
// 名称：__cfg80211_alloc_event_skb
// 地址：0x187d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
__cfg80211_alloc_event_skb
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18846);
    (*pcVar1)();
  }
  if (param_3 == 0x2d) {
    if (param_5 == -1) {
      iVar3 = 0;
LAB_0001881e:
      uVar2 = FUN_000186c8(param_1 + -0x140,param_2,param_6,0,0,param_3,param_4,iVar3,param_7);
      return uVar2;
    }
    warn_slowpath_null("net/wireless/nl80211.c",0x2118);
  }
  else if (param_3 == 0x67) {
    if ((-1 < param_5) && (param_5 < *(int *)(param_1 + 0x23c))) {
      iVar3 = *(int *)(param_1 + 0x234) + param_5 * 8;
      goto LAB_0001881e;
    }
    warn_slowpath_null("net/wireless/nl80211.c",0x211d);
  }
  else {
    warn_slowpath_null("net/wireless/nl80211.c",0x2123);
  }
  return 0;
}
