// 功能：实现 __gnu_satfractqqudq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractqqudq
// 地址：0x420d576c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractqqudq(char param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = (int)param_1 << 0x19;
  }
  return (ulonglong)uVar1 << 0x20;
}
