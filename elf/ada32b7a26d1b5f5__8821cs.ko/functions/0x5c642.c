// 功能：实现 process_p2p_presence_req：解析输入并执行相应处理流程；调用 FUN_0005a7dc，读写参数对象字段。
// 名称：process_p2p_presence_req
// 地址：0x5c642
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
process_p2p_presence_req(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005a7dc(param_1,param_2 + 10,0,*(undefined1 *)(param_2 + 0x1e),param_4);
  return 1;
}
