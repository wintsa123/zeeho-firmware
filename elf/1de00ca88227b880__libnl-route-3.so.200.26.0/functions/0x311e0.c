// 功能：实现 rtnl_link_can_get_bt_const：中止执行流程或报告断言失败；调用 fprintf、__assert_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_000713a0，根据条件分支处理。
// 名称：rtnl_link_can_get_bt_const
// 地址：0x311e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_can_get_bt_const(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(param_1 + 0x37c);
  if (*(undefined **)(param_1 + 0x2c4) != &DAT_000713a0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/can.c",0x1f7,
            "rtnl_link_can_get_bt_const","Link is not a CAN link. set type \"can\" first.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/can.c",0x1f7,"rtnl_link_can_get_bt_const");
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar5 = 0xfffffff9;
  }
  else if (*(int *)(iVar4 + 0x6c) << 0x1e < 0) {
    uVar5 = 0;
    uVar1 = *(undefined4 *)(iVar4 + 0x38);
    uVar2 = *(undefined4 *)(iVar4 + 0x3c);
    uVar3 = *(undefined4 *)(iVar4 + 0x40);
    *param_2 = *(undefined4 *)(iVar4 + 0x34);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x48);
    uVar2 = *(undefined4 *)(iVar4 + 0x4c);
    uVar3 = *(undefined4 *)(iVar4 + 0x50);
    param_2[4] = *(undefined4 *)(iVar4 + 0x44);
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x58);
    uVar2 = *(undefined4 *)(iVar4 + 0x5c);
    uVar3 = *(undefined4 *)(iVar4 + 0x60);
    param_2[8] = *(undefined4 *)(iVar4 + 0x54);
    param_2[9] = uVar1;
    param_2[10] = uVar2;
    param_2[0xb] = uVar3;
  }
  else {
    uVar5 = 0xfffffffc;
  }
  return uVar5;
}
