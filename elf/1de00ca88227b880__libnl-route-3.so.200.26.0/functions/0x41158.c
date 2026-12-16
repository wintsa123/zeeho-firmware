// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cache_mngt_require_safe、nl_af2str、nl_dump_line、rtnl_link_i2name、nl_dump，使用字符串 "route/link"，并访问全局量 DAT_00059ff4，根据条件分支处理。
// 名称：FUN_00041158
// 地址：0x41158
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00041158(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined1 auStack_1c0 [52];
  undefined1 auStack_18c [52];
  char local_158 [64];
  char local_118 [128];
  undefined1 auStack_98 [128];

  iVar1 = nl_cache_mngt_require_safe("route/link");
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = nl_af2str(*(int *)(param_1 + 0x28),auStack_98,0x80);
    nl_dump_line(param_2,&DAT_00059ff4,uVar2);
  }
  if ((*(uint *)(param_1 + 0x20) & 8) == 0) {
    if (iVar1 == 0) goto LAB_00041236;
LAB_00041186:
    uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 0x2c),local_118,0x80);
    nl_dump(param_2,"dev %s ",uVar2);
  }
  else {
    uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x38),auStack_1c0,0x33);
    nl_dump_line(param_2,&DAT_00059ff4,uVar2);
    if (iVar1 != 0) goto LAB_00041186;
LAB_00041236:
    nl_dump(param_2,"dev %d ",*(undefined4 *)(param_1 + 0x2c));
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  if ((uVar3 & 4) != 0) {
    uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x34),auStack_18c,0x33,uVar2);
    nl_dump(param_2,"lladdr %s ",uVar2);
    uVar3 = *(uint *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((uVar3 & 0x400) != 0) {
    nl_dump(param_2,"vlan %d ",*(undefined2 *)(param_1 + 0x5c),uVar2);
    uVar3 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar3 & 0x200) != 0) {
    if (iVar1 == 0) {
      nl_dump(param_2,&DAT_00059fec,*(undefined4 *)(param_1 + 0x58));
    }
    else {
      uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 0x58),local_118,0x80);
      nl_dump(param_2,&DAT_00059ff4,uVar2);
    }
  }
  rtnl_neigh_state2str(*(undefined2 *)(param_1 + 0x30),local_118,0x80);
  rtnl_neigh_flags2str(*(undefined1 *)(param_1 + 0x32),local_158,0x40);
  if (local_118[0] == '\0') {
    if (local_158[0] == '\0') goto LAB_00041204;
LAB_00041262:
    puVar4 = &DAT_000516e8;
LAB_00041266:
    nl_dump(param_2,&DAT_00058288,puVar4,local_158);
    if (local_158[0] == '\0' && local_118[0] == '\0') goto LAB_00041204;
  }
  else {
    nl_dump(param_2,&DAT_00058284,local_118);
    if (local_158[0] != '\0') {
      puVar4 = &DAT_00058268;
      if (local_118[0] == '\0') goto LAB_00041262;
      goto LAB_00041266;
    }
    if (local_118[0] == '\0') goto LAB_00041204;
  }
  nl_dump(param_2,">");
LAB_00041204:
  nl_dump(param_2,"\n");
  if (iVar1 != 0) {
    nl_cache_put(iVar1);
  }
  return;
}
