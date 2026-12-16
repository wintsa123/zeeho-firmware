// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_get_name、nl_dump、nl_dump_line，使用字符串 "peer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c1e8
// 地址：0x3c1e8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003c1e8(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x37c);
  iVar1 = rtnl_link_get_name(iVar3);
  nl_dump(param_2,"      peer ");
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar3 + 0x40);
    pcVar2 = "%u\n";
  }
  else {
    pcVar2 = "%s\n";
  }
  nl_dump_line(param_2,pcVar2,iVar1);
  return;
}
