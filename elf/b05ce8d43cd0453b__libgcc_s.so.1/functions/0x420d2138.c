// 功能：实现 __bswapsi2：处理相关业务逻辑；返回处理结果。
// 名称：__bswapsi2
// 地址：0x420d2138
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __bswapsi2(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}
