// 功能：实现 nl_rtgen_request：处理相关业务逻辑；调用 nl_send_simple，返回处理结果。
// 名称：nl_rtgen_request
// 地址：0x4a688
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_rtgen_request(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_14 [8];

  local_14[0] = param_3;
  uVar1 = nl_send_simple(param_1,param_2,param_4,local_14,1);
  return uVar1 & (int)uVar1 >> 0x1f;
}
