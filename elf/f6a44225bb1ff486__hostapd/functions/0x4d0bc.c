// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004c084、nla_put、nla_put_u8、nla_put_u16、FUN_0004971e，使用字符串 "nl80211: sta_remove -> DEL_STATION %s %02x:%0…"，并访问全局量 LAB_0004d0da，根据条件分支处理。
// 名称：FUN_0004d0bc
// 地址：0x4d0bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004d0bc(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  uVar11 = *param_1;
  iVar7 = FUN_0004c084(param_1,0,0x14);
  if ((iVar7 == 0) || (iVar8 = nla_put(iVar7,6,6,param_2), iVar8 != 0)) goto LAB_0004d0da;
  if (param_3 == 0) {
    uVar10 = 10;
LAB_0004d102:
    iVar8 = nla_put_u8(iVar7,0x29,uVar10);
    if (iVar8 != 0) goto LAB_0004d0da;
  }
  else if (param_3 == 1) {
    uVar10 = 0xc;
    goto LAB_0004d102;
  }
  if ((param_4 == 0) || (iVar8 = nla_put_u16(iVar7,0x36,param_4), iVar8 == 0)) {
    iVar7 = FUN_0004971e(uVar11,iVar7,0,0,0,0);
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    uVar6 = param_2[4];
    uVar2 = param_2[5];
    pcVar9 = strerror(-iVar7);
    FUN_000337a0(2,"nl80211: sta_remove -> DEL_STATION %s %02x:%02x:%02x:%02x:%02x:%02x --> %d (%s)"
                 ,param_1 + 6,uVar1,uVar3,uVar4,uVar5,uVar6,uVar2,iVar7,pcVar9);
    if (iVar7 == -2) {
      return 0;
    }
    return iVar7;
  }
LAB_0004d0da:
  nlmsg_free(iVar7);
  return -0x69;
}
