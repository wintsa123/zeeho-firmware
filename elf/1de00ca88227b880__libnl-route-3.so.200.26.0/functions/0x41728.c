// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump_line、nl_cache_mngt_require_safe、nl_dump、rtnl_link_i2name、nl_cache_put，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041728
// 地址：0x41728
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00041728(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];

  nl_dump_line(param_2,"%s",param_1 + 0x28);
  if (*(int *)(param_1 + 0xdc) << 0x1f < 0) {
    iVar1 = nl_cache_mngt_require_safe("route/link");
    if (iVar1 == 0) {
      nl_dump(param_2,"<%u> ",*(undefined4 *)(param_1 + 0x80));
    }
    else {
      uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 0x80),auStack_30);
      nl_dump(param_2,"<%s> ",uVar2);
      nl_cache_put(iVar1);
    }
  }
  else {
    nl_dump(param_2," ");
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  if ((uVar4 & 0x40) != 0) {
    nl_dump(param_2,"entries %u ",*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x24));
    uVar4 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar4 & 0x80) != 0) {
    uVar2 = nl_msec2str(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),auStack_50,
                        0x20);
    uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),auStack_30);
    nl_dump(param_2,"reachable-time %s retransmit-time %s",uVar2,uVar3);
  }
  nl_dump(param_2,"\n");
  return;
}
