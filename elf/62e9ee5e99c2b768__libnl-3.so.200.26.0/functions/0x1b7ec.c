// 功能：实现 nlmsg_valid_hdr：处理相关业务逻辑；调用 nlmsg_size，返回处理结果。
// 名称：nlmsg_valid_hdr
// 地址：0x1b7ec
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nlmsg_valid_hdr(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_1;
  uVar1 = nlmsg_size(param_2);
  return uVar1 <= uVar2;
}
