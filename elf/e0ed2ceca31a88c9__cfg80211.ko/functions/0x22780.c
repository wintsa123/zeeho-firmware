// 功能：实现 __cfg80211_alloc_reply_skb：初始化、分配或创建对象并建立所需关联；调用 func_0x0002271c、warn_slowpath_null、FUN_000186c8，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：__cfg80211_alloc_reply_skb
// 地址：0x22780
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
__cfg80211_alloc_reply_skb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    uVar1 = func_0x0002271c();
    return uVar1;
  }
  puVar2 = *(undefined4 **)(param_1 + -0x84);
  if (puVar2 == (undefined4 *)0x0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x2d59);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_000186c8(param_1 + -0x140,0,param_4,puVar2[1],*puVar2,param_2,param_3,0,0x24000c0);
  }
  return uVar1;
}
