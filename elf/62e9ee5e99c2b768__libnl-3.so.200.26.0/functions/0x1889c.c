// 功能：实现 nl_cache_parse_and_add：解析输入并执行相应处理流程；调用 nlmsg_hdr、nl_cache_parse，操作全局量 DAT_00018485，读写参数对象字段。
// 名称：nl_cache_parse_and_add
// 地址：0x1889c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_parse_and_add(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *local_10;
  int iStack_c;

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  local_10 = &DAT_00018485;
  iStack_c = param_1;
  uVar1 = nlmsg_hdr(param_2);
  nl_cache_parse(uVar2,0,uVar1,&local_10);
  return;
}
