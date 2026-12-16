// 功能：内嵌驱动 0x265f0，计算 32 位带符号除法，先按绝对值做逐位比较和减法再恢复商的符号。除数为零时调用 raise(8)。
// 名称：FUN_00347b0e
// 地址：0x347b0e
// 组件：libGbtsTask.so
// 反编译器：Thumb 移位分派与逐位比较，按指令手工还原等效伪 C

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x365f0。
uint FUN_00347b0e(uint dividend, uint divisor)
{
  if (divisor == 0) return raise(8);
  uint magnitude = (int)divisor < 0 ? -divisor : divisor;
  uint rest = (int)dividend < 0 ? -dividend : dividend;
  uint quotient = 0;
  if (rest >= magnitude) {
    // 内层 0x26630 按 CLZ 差跳到 32 个等长比较段之一。
    for (int shift = LZCOUNT(magnitude) - LZCOUNT(rest); shift >= 0; --shift) {
      uint unit = magnitude << shift;
      quotient <<= 1;
      if (rest >= unit) {
        rest -= unit;
        quotient |= 1;
      }
    }
  }
  return (int)(dividend ^ divisor) < 0 ? -quotient : quotient;
}
