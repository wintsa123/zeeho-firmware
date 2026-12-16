// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_tc_handle2str、nl_dump，使用字符串 "default-class %s"。
// 名称：FUN_00044b5a
// 地址：0x44b5a
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00044b5a(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_48 [64];

  uVar1 = rtnl_tc_handle2str(*param_2,auStack_48,0x40);
  nl_dump(param_3," default-class %s",uVar1);
  return;
}
