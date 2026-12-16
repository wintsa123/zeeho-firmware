// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_send_simple。
// 名称：FUN_00027130
// 地址：0x27130
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00027130(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = 0;
  nl_send_simple(param_2,0x32,0x300,&local_c,4);
  return;
}
