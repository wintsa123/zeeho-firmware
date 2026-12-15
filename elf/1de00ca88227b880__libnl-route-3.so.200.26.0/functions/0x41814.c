// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041728、nl_msec2str、nl_dump_line，使用字符串 "key-len %u entry-size %u last-flush %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041814
// 地址：0x41814
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00041814(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];

  FUN_00041728();
  uVar6 = *(uint *)(param_1 + 0x20);
  if ((uVar6 & 0x40) != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x60);
    uVar2 = *(undefined2 *)(param_1 + 0x62);
    uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 0x68),0,auStack_80,0x20);
    nl_dump_line(param_2,"    key-len %u entry-size %u last-flush %s\n",uVar1,uVar2,uVar3);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar7 = *(undefined4 *)(param_1 + 0x50);
    uVar4 = *(undefined4 *)(param_1 + 0x54);
    uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),auStack_80,
                        0x20);
    nl_dump_line(param_2,"    gc threshold %u/%u/%u interval %s chain-position %u\n",uVar5,uVar7,
                 uVar4,uVar3,*(undefined4 *)(param_1 + 0x78));
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    uVar5 = *(undefined4 *)(param_1 + 0x74);
    uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 0x6c),0,auStack_80,0x20);
    nl_dump_line(param_2,"    hash-rand 0x%08X/0x%08X last-rand %s\n",uVar4,uVar5,uVar3);
    uVar6 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar6 & 0x80) == 0) {
    return;
  }
  nl_dump_line(param_2,"    refcnt %u pending-queue-limit %u proxy-delayed-queue-limit %u\n",
               *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
               *(undefined4 *)(param_1 + 0xd8));
  nl_dump_line(param_2,"    num-userspace-probes %u num-unicast-probes %u num-multicast-probes %u\n"
               ,*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x94));
  uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),auStack_80,0x20
                     );
  uVar4 = nl_msec2str(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),auStack_60,
                      0x20);
  uVar5 = nl_msec2str(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),auStack_40,
                      0x20);
  nl_dump_line(param_2,"    min-age %s base-reachable-time %s stale-check-interval %s\n",uVar3,uVar4
               ,uVar5);
  uVar3 = nl_msec2str(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),auStack_80,
                      0x20);
  uVar4 = nl_msec2str(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),auStack_60,
                      0x20);
  uVar5 = nl_msec2str(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4),auStack_40,
                      0x20);
  nl_dump_line(param_2,"    initial-probe-delay %s answer-delay %s proxy-answer-delay %s\n",uVar3,
               uVar4,uVar5);
  return;
}
