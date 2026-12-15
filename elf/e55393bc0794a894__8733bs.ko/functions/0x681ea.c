// 功能：实现 alpha_to_upper：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：alpha_to_upper
// 地址：0x681ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint alpha_to_upper(uint param_1)

{
  if ((param_1 - 0x61 & 0xff) < 0x1a) {
    param_1 = param_1 - 0x20 & 0xff;
  }
  return param_1;
}
