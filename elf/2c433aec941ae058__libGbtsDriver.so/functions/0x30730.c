// 功能：实现 CsrAbcspCrcReverse：处理相关业务逻辑；使用常量 0xf0f0、0xf0f、0xcccc，返回处理结果。
// 名称：CsrAbcspCrcReverse
// 地址：0x30730
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint CsrAbcspCrcReverse(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 8 | param_1 << 8;
  uVar1 = (int)(uVar1 & 0xf0f0) >> 4 | (uVar1 & 0xf0f) << 4;
  uVar1 = (int)(uVar1 & 0xcccc) >> 2 | (uVar1 & 0x3333) << 2;
  return (int)(uVar1 & 0xaaaa) >> 1 | (uVar1 & 0x5555) << 1;
}
