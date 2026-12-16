// 功能：实现 __gnu_satfracthaudq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthaudq
// 地址：0x420d5d58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfracthaudq(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    return 0;
  }
  uVar1 = (uint)param_1;
  if ((uint)((int)uVar1 >> 0x1f) >> 7 == 0 && (uVar1 >> 7 == 0 && ((int)uVar1 >> 0x1f & 0x7fU) == 0)
     ) {
    return (ulonglong)(uVar1 << 0x19) << 0x20;
  }
  return -1;
}
