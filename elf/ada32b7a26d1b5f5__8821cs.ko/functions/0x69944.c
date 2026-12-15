// 功能：实现 hex2num_i：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hex2num_i
// 地址：0x69944
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int hex2num_i(int param_1)

{
  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 + -0x30;
  }
  if ((param_1 - 0x61U & 0xff) < 6) {
    return param_1 + -0x57;
  }
  if ((param_1 - 0x41U & 0xff) < 6) {
    param_1 = param_1 + -0x37;
  }
  else {
    param_1 = -1;
  }
  return param_1;
}
