// 功能：实现 rtnl_qdisc_mqprio_get_queue：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_mqprio_get_queue
// 地址：0x45cd4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_mqprio_get_queue(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0004bf70();
  if (iVar1 == 0) {
    return 0xfffffff9;
  }
  if (*(int *)(iVar1 + 0x158) << 0x1c < 0) {
    uVar4 = *(undefined4 *)(iVar1 + 0x16);
    uVar3 = *(undefined4 *)(iVar1 + 0x1a);
    uVar2 = *(undefined4 *)(iVar1 + 0x1e);
    *param_2 = *(undefined4 *)(iVar1 + 0x12);
    param_2[1] = uVar4;
    param_2[2] = uVar3;
    param_2[3] = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x2e);
    uVar4 = *(undefined4 *)(iVar1 + 0x22);
    uVar3 = *(undefined4 *)(iVar1 + 0x26);
    param_2[6] = *(undefined4 *)(iVar1 + 0x2a);
    param_2[4] = uVar4;
    param_2[5] = uVar3;
    param_2[7] = uVar2;
    uVar4 = *(undefined4 *)(iVar1 + 0x36);
    uVar2 = *(undefined4 *)(iVar1 + 0x3a);
    uVar3 = *(undefined4 *)(iVar1 + 0x3e);
    *param_3 = *(undefined4 *)(iVar1 + 0x32);
    param_3[1] = uVar4;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    uVar4 = *(undefined4 *)(iVar1 + 0x46);
    uVar2 = *(undefined4 *)(iVar1 + 0x4a);
    uVar3 = *(undefined4 *)(iVar1 + 0x4e);
    param_3[4] = *(undefined4 *)(iVar1 + 0x42);
    param_3[5] = uVar4;
    param_3[6] = uVar2;
    param_3[7] = uVar3;
    return 0;
  }
  return 0xfffffff2;
}
