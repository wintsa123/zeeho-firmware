// 功能：实现 nlmsg_attrdata：处理相关业务逻辑；调用 nlmsg_data，读写参数对象字段，返回处理结果。
// 名称：nlmsg_attrdata
// 地址：0x1b7c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_attrdata(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = nlmsg_data();
  return iVar1 + (param_2 + 3U & 0xfffffffc);
}
