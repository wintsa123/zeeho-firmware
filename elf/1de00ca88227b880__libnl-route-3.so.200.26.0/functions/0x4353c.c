// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_addr2str、nl_dump，使用字符串 "ttl %u"，并访问全局量 DAT_00059ff4，根据条件分支处理。
// 名称：FUN_0004353c
// 地址：0x4353c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004353c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_110 [260];

  uVar1 = nl_addr2str(*param_1,auStack_110,0x100);
  nl_dump(param_2,&DAT_00059ff4,uVar1);
  if (*(char *)(param_1 + 1) == '\0') {
    return;
  }
  nl_dump(param_2,"ttl %u ");
  return;
}
