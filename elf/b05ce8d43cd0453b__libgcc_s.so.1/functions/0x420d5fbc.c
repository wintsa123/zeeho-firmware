// 功能：实现 __gnu_satfractsauha：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffe、0xffff，返回处理结果。
// 名称：__gnu_satfractsauha
// 地址：0x420d5fbc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsauha(int param_1)

{
  if (param_1 < 0) {
    return 0;
  }
  param_1 = param_1 >> 7;
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}
