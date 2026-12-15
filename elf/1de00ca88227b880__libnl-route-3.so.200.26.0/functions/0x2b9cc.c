// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nl_dump、text、rtnl_ematch_offset2txt，使用字符串 "no-algo"，根据条件分支处理。
// 名称：FUN_0002b9cc
// 地址：0x2b9cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b9cc(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_50 [68];

  pcVar1 = (char *)rtnl_ematch_data();
  pcVar4 = pcVar1;
  if (*pcVar1 == '\0') {
    pcVar4 = "no-algo";
  }
  pcVar5 = *(char **)(pcVar1 + 0x18);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "no-pattern";
  }
  nl_dump(param_2,"text(%s \"%s\"",pcVar4,pcVar5);
  uVar2 = (uint)(byte)pcVar1[0x16];
  if (((pcVar1[0x16] & 0xfU) != 0) || (*(short *)(pcVar1 + 0x10) != 0)) {
    uVar3 = rtnl_ematch_offset2txt(uVar2 & 0xf,*(short *)(pcVar1 + 0x10),auStack_50,0x40);
    nl_dump(param_2," from %s",uVar3);
    uVar2 = (uint)(byte)pcVar1[0x16];
  }
  if (((uVar2 & 0xf0) != 0) || (*(short *)(pcVar1 + 0x12) != 0)) {
    uVar3 = rtnl_ematch_offset2txt(uVar2 >> 4,*(short *)(pcVar1 + 0x12),auStack_50,0x40);
    nl_dump(param_2," to %s",uVar3);
  }
  nl_dump(param_2,")");
  return;
}
