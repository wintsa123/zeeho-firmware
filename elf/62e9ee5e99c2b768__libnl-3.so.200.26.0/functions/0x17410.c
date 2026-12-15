// 功能：实现 nla_ok：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：nla_ok
// 地址：0x17410
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nla_ok(ushort *param_1,int param_2)

{
  if ((param_2 < 4) || (*param_1 < 4)) {
    return false;
  }
  return (int)(uint)*param_1 <= param_2;
}
