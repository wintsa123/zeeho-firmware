// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、FUN_00021444、reg_last_request_cell_base、nla_put、get_wiphy_idx，使用字符串 "include/net/netlink.h"，并访问全局量 DAT_000353cc，根据条件分支处理。
// 名称：FUN_00023d20
// 地址：0x23d20
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00023d20(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_1c;

  iVar1 = genlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),param_3,&_LANCHOR0,2,0x1f);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar3 = param_2[9];
  if ((param_2[8] != 0) && (param_2[8] != iVar3)) {
    *(ushort *)((iVar1 - DAT_000353cc) + -0xe) = *(ushort *)((iVar1 - DAT_000353cc) + -0xe) | 0x10;
    iVar3 = param_2[9];
  }
  param_2[8] = iVar3;
  iVar3 = FUN_00021444(param_5,param_1);
  if (iVar3 == 0) {
    if (param_4 == 0) {
      iVar3 = reg_last_request_cell_base();
      if (iVar3 != 0) {
        local_1c = 1;
        iVar3 = nla_put(param_1,0x9a,4,&local_1c);
joined_r0x00023db4:
        if (iVar3 != 0) goto LAB_00023db6;
      }
    }
    else {
      local_1c = get_wiphy_idx(param_4);
      iVar3 = nla_put(param_1,1,4,&local_1c);
      if (iVar3 != 0) goto LAB_00023db6;
      if (*(int *)(param_4 + 0x28) << 0x18 < 0) {
        iVar3 = nla_put(param_1,0xd8,0,0);
        goto joined_r0x00023db4;
      }
    }
    *(int *)(iVar1 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar1 + -0x14);
    uVar5 = 0;
  }
  else {
LAB_00023db6:
    uVar4 = iVar1 - 0x14;
    if (uVar4 != 0) {
      uVar2 = *(uint *)(param_1 + 0xa8);
      if (uVar4 < uVar2) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        uVar2 = *(uint *)(param_1 + 0xa8);
      }
      skb_trim(param_1,uVar4 - uVar2);
      return 0xffffffa6;
    }
    uVar5 = 0xffffffa6;
  }
  return uVar5;
}
