// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_tc_handle2str、nl_dump，使用字符串 "child-qdisc %s"。
// 名称：FUN_00029236
// 地址：0x29236
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00029236(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];

  uVar1 = rtnl_tc_handle2str(param_1,auStack_28,0x20);
  nl_dump(param_2,"child-qdisc %s ",uVar1);
  return;
}
