// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ec88、nl_dump_line、nl_dump、mode、nl_addr2str，使用字符串 "mtu %u"，并访问全局量 DAT_00051d60，根据条件分支处理。
// 名称：FUN_0002ef6c
// 地址：0x2ef6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002ef6c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_50 [64];

  FUN_0002ec88();
  nl_dump_line(param_2,"    mtu %u ",*(undefined4 *)(param_1 + 0x4c));
  nl_dump(param_2,"txqlen %u weight %u ",*(undefined4 *)(param_1 + 0x58),
          *(undefined4 *)(param_1 + 0x5c));
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 & 0x20) != 0) {
    nl_dump(param_2,"qdisc %s ",param_1 + 0x6c);
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  if (((uVar1 & 0x40) != 0) && (*(short *)(param_1 + 0xa8) != 0)) {
    nl_dump(param_2,"irq %u ");
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar1 & 0x800) != 0) {
    nl_dump(param_2,"index %u ",*(undefined4 *)(param_1 + 0x40));
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  if (((uVar1 & 0x200000) != 0) && (*(int *)(param_1 + 900) != 0)) {
    nl_dump(param_2,"promisc-mode (%u users) ");
  }
  nl_dump(param_2,"\n");
  if ((*(uint *)(param_1 + 0x20) & 0x80000) != 0) {
    nl_dump_line(param_2,"    alias %s\n",*(undefined4 *)(param_1 + 0x380));
  }
  nl_dump_line(param_2,&DAT_00051d60);
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  if ((uVar1 & 0x400000) != 0) {
    nl_dump(param_2,"txq %u ",*(undefined4 *)(param_1 + 0x388),uVar2);
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((uVar1 & 0x800000) != 0) {
    nl_dump(param_2,"rxq %u ",*(undefined4 *)(param_1 + 0x38c),uVar2);
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  if ((uVar1 & 0x100) != 0) {
    uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x68),auStack_50,0x40,uVar2);
    nl_dump(param_2,"brd %s ",uVar2);
    uVar1 = *(uint *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  if (((uVar1 & 0x10000) != 0) && (*(char *)(param_1 + 0x2b8) != '\0')) {
    rtnl_link_operstate2str(*(char *)(param_1 + 0x2b8),auStack_50,0x40,uVar2);
    nl_dump(param_2,"state %s ",auStack_50);
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar1 & 0x100000) != 0) {
    nl_dump(param_2,"num-vf %u ",*(undefined4 *)(param_1 + 0x2b4));
  }
  uVar2 = rtnl_link_mode2str(*(undefined1 *)(param_1 + 0x2b9),auStack_50,0x40);
  nl_dump(param_2,"mode %s ",uVar2);
  uVar2 = rtnl_link_carrier2str(*(undefined1 *)(param_1 + 0x39c),auStack_50,0x40);
  nl_dump(param_2,"carrier %s",uVar2);
  if ((*(uint *)(param_1 + 0x24) & 4) != 0) {
    nl_dump(param_2," carrier-changes %u",*(undefined4 *)(param_1 + 0x3a0));
  }
  nl_dump(param_2,"\n");
  if ((*(int *)(param_1 + 0x2c4) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x2c4) + 0x14), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1,param_2);
  }
  FUN_0002d154(param_1,&LAB_0002c85c_1,param_2);
  if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
    return;
  }
  FUN_0003be40(param_1,param_2);
  return;
}
