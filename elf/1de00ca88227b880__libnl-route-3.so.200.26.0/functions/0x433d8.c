// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla_get_u16、__errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: RTA_ENCAP_TYPE should not…"，并访问全局量 DAT_0006feac，根据条件分支处理。
// 名称：FUN_000433d8
// 地址：0x433d8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000433d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint param5;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  param5 = nla_get_u16(param_2);
  if (param5 == 0) {
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: RTA_ENCAP_TYPE should not be LWTUNNEL_ENCAP_NONE\n",
              "lib/route/nexthop_encap.c",0x4b,"nh_encap_parse_msg");
      *piVar2 = iVar3;
      return 0xfffffff9;
    }
  }
  else {
    if (param5 < 8) {
      if (*(int *)(&DAT_0006feac + param5 * 8) != 0) {
                    /* WARNING: Could not emulate address calculation at 0x00043402 */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*(int *)(&DAT_0006feac + param5 * 8) + 8))(param_1,param_3);
        return uVar1;
      }
      if (nl_debug < 2) {
        return 0xffffffea;
      }
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: RTA_ENCAP_TYPE %s is not implemented\n",
              "lib/route/nexthop_encap.c",0x54,"nh_encap_parse_msg",
              *(char **)(&DAT_0006fea8 + param5 * 8));
      *piVar2 = iVar3;
      return 0xffffffea;
    }
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Unknown RTA_ENCAP_TYPE: %d\n","lib/route/nexthop_encap.c",
              0x4f,"nh_encap_parse_msg",param5);
      *piVar2 = iVar3;
      return 0xfffffff9;
    }
  }
  return 0xfffffff9;
}
