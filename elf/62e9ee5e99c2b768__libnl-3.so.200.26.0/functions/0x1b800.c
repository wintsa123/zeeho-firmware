// 功能：实现 nlmsg_ok：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：nlmsg_ok
// 地址：0x1b800
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nlmsg_ok(uint *param_1,uint param_2)

{
  if (((int)param_2 < 0x10) || (*param_1 < 0x10)) {
    return false;
  }
  return *param_1 <= param_2;
}
