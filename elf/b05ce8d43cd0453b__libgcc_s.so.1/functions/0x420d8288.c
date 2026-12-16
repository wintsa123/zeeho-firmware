// 功能：实现 __gnu_satfractunsqidq：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000，返回处理结果。
// 名称：__gnu_satfractunsqidq
// 地址：0x420d8288
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractunsqidq(char param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (((uint)((int)uVar1 >> 0x1f) >> 1 == 0 && (uVar1 >> 1 == 0 && ((int)uVar1 >> 0x1f & 1U) == 0))
     && (-1 < (int)(uVar1 * -0x80000000))) {
    return (ulonglong)(uVar1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}
