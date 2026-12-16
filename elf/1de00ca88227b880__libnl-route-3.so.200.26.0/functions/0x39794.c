// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_macvlan_mode2str、nl_dump、rtnl_link_macvlan_flags2str、nl_addr2str，使用字符串 "%s-mode %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039794
// 地址：0x39794
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00039794(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_58 [64];

  puVar4 = *(undefined4 **)(param_1 + 0x37c);
  iVar2 = puVar4[2];
  if (iVar2 << 0x1f < 0) {
    rtnl_link_macvlan_mode2str(*puVar4,auStack_58,0x40);
    nl_dump(param_2,"    %s-mode %s",**(undefined4 **)(param_1 + 0x2c4),auStack_58);
    iVar2 = puVar4[2];
  }
  if (iVar2 << 0x1e < 0) {
    rtnl_link_macvlan_flags2str(*(undefined2 *)(puVar4 + 1),auStack_58,0x40);
    nl_dump(param_2," %s-flags %s",**(undefined4 **)(param_1 + 0x2c4),auStack_58);
    iVar2 = puVar4[2];
  }
  if (((iVar2 << 0x1d < 0) && (nl_dump(param_2," macvlan-count %u",puVar4[3]), puVar4[3] != 0)) &&
     (nl_dump(param_2," macvlan-sourcemac"), puVar4[3] != 0)) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      uVar1 = nl_addr2str(*(undefined4 *)(puVar4[5] + iVar2),auStack_58,0x40);
      nl_dump(param_2," %s",uVar1);
    } while (uVar3 < (uint)puVar4[3]);
  }
  nl_dump(param_2,"\n");
  return;
}
