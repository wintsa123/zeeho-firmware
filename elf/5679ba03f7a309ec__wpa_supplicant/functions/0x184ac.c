// 功能：通过过程链接表转发对 if_indextoname 的调用。
// 名称：if_indextoname
// 地址：0x184ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * if_indextoname(uint __ifindex,char *__ifname)

{
  char *pcVar1;

  pcVar1 = if_indextoname(__ifindex,__ifname);
  return pcVar1;
}
