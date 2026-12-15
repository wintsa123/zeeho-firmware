// 功能：实现 cfg80211_bss_age：处理相关业务逻辑；调用 __msecs_to_jiffies、__local_bh_enable_ip，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_bss_age
// 地址：0x16fb0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_bss_age(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_88 [128];

  iVar1 = __msecs_to_jiffies(param_2 * 1000);
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  for (piVar2 = *(int **)(param_1 + 0x78); (int *)(param_1 + 0x78) != piVar2;
      piVar2 = (int *)*piVar2) {
    piVar2[10] = piVar2[10] - iVar1;
  }
  __local_bh_enable_ip(0x16fe8,0x200);
  return;
}
