// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_get_user_hz、FUN_00041158、nl_rtntype2str、FUN_00050020、nl_dump_line，使用字符串 "refcnt %u type %s confirmed %u used %u update…"，读写参数对象字段。
// 名称：FUN_00041324
// 地址：0x41324
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00041324(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [36];

  uVar1 = nl_get_user_hz();
  FUN_00041158(param_1,param_2);
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  uVar2 = nl_rtntype2str(*(undefined1 *)(param_1 + 0x33),auStack_40,0x20);
  uVar3 = FUN_00050020(*(undefined4 *)(param_1 + 0x48),uVar1);
  uVar4 = FUN_00050020(*(undefined4 *)(param_1 + 0x44),uVar1);
  uVar1 = FUN_00050020(*(undefined4 *)(param_1 + 0x40),uVar1);
  nl_dump_line(param_2,"    refcnt %u type %s confirmed %u used %u updated %u\n",uVar5,uVar2,uVar1,
               uVar4,uVar3);
  return;
}
