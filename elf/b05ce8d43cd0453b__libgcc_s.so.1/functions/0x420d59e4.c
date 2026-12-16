// 功能：实现 __gnu_satfractsqda：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsqda
// 地址：0x420d59e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractsqda(int param_1)

{
  if (param_1 < 0) {
    if (-1 < param_1 >> 0x1f) {
      return -0x8000000000000000;
    }
  }
  else if (param_1 >> 0x1f < 0) {
    return 0x7fffffffffffffff;
  }
  return (longlong)param_1;
}
