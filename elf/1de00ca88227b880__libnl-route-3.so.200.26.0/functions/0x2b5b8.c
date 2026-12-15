// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump、__type2str，使用字符串 "%s"，并访问全局量 DAT_0006e648，根据条件分支处理。
// 名称：FUN_0002b5b8
// 地址：0x2b5b8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b5b8(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [36];

  if (*param_1 == '\0') {
    if (*(short *)(param_1 + 2) == 0) {
      nl_dump(param_2,"%s",param_1 + 8);
      return;
    }
    uVar1 = __type2str(*(short *)(param_1 + 2),auStack_30,0x20,&DAT_0006e648,2);
    nl_dump(param_2,"%s",uVar1);
    if (param_1[1] != '\0') {
      nl_dump(param_2," >> %u");
    }
  }
  else if (*param_1 == '\x01') {
    if (*(short *)(param_1 + 2) == 0) {
      nl_dump(param_2,&DAT_0005973c,*(undefined4 *)(param_1 + 8));
      return;
    }
    uVar1 = __type2str(*(short *)(param_1 + 2),auStack_30,0x20,&DAT_0006e378,0x2d);
    nl_dump(param_2,"%s",uVar1);
    if (param_1[1] != '\0') {
      nl_dump(param_2," >> %u");
    }
    if (*(int *)(param_1 + 4) == 4) {
      nl_dump(param_2," & %#x",*(undefined4 *)(param_1 + 8));
    }
    else if (*(int *)(param_1 + 4) == 8) {
      nl_dump(param_2," & %#x",*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    }
  }
  return;
}
