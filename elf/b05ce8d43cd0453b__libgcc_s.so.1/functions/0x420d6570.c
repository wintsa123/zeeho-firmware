// 功能：实现 __gnu_satfractusadq：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000，返回处理结果。
// 名称：__gnu_satfractusadq
// 地址：0x420d6570
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractusadq(uint param_1)

{
  if ((param_1 >> 0x11 == 0) && (-1 < (int)(param_1 * 0x8000))) {
    return (ulonglong)(param_1 * 0x8000) << 0x20;
  }
  return 0x7fffffffffffffff;
}
