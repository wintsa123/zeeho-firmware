// 功能：实现 __gnu_satfractsiusa：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsiusa
// 地址：0x420d6f84
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsiusa(uint param_1)

{
  if ((int)param_1 < 0) {
    return 0;
  }
  if (param_1 >> 0x10 == 0) {
    return param_1 << 0x10;
  }
  return -1;
}
