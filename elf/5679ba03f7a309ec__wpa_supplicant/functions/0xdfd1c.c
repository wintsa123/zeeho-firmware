// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000df4b4、nla_nest_start、nla_put_u8、nla_put_u16、nla_nest_end，使用字符串 "nl80211: TX queue param set: queue=%d aifs=%d…"，并访问全局量 LAB_000dfdf4，按多分支选择处理路径。
// 名称：FUN_000dfd1c
// 地址：0xdfd1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000dfd1c(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar7 = *param_1;
  iVar1 = FUN_000df4b4(param_1,0,2);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = nla_nest_start(iVar1,0x25);
  if ((iVar2 == 0) || (iVar3 = nla_nest_start(iVar1,1), iVar3 == 0)) goto LAB_000dfdf4;
  switch(param_2) {
  case 0:
    uVar6 = 0;
    break;
  case 1:
    uVar6 = 1;
    break;
  case 2:
    uVar6 = 2;
    break;
  case 3:
    uVar6 = 3;
    break;
  default:
    goto switchD_000dfd58_default;
  }
  iVar4 = nla_put_u8(iVar1,1,uVar6);
  if (iVar4 == 0) {
switchD_000dfd58_default:
    uVar5 = param_6 * 100 + 0x10;
    if ((int)uVar5 < 0) {
      uVar5 = param_6 * 100 + 0x2f;
    }
    iVar4 = nla_put_u16(iVar1,2,(uVar5 & 0x1fffff) >> 5);
    if ((((iVar4 == 0) && (iVar4 = nla_put_u16(iVar1,3,param_4 & 0xffff), iVar4 == 0)) &&
        (iVar4 = nla_put_u16(iVar1,4,param_5 & 0xffff), iVar4 == 0)) &&
       (iVar4 = nla_put_u8(iVar1,5,param_3 & 0xff), iVar4 == 0)) {
      nla_nest_end(iVar1,iVar3);
      nla_nest_end(iVar1,iVar2);
      iVar1 = FUN_000dc892(uVar7,iVar1,0,0,0,0);
      FUN_000204c8(2,
                   "nl80211: TX queue param set: queue=%d aifs=%d cw_min=%d cw_max=%d burst_time=%d --> res=%d"
                   ,param_2,param_3,param_4,param_5,param_6,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 0;
    }
  }
LAB_000dfdf4:
  nlmsg_free(iVar1);
  return 0xffffffff;
}
