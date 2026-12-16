// 功能：qRound(float)：按当前浮点舍入模式把 float 四舍五入为 int（含 NaN 特判）。
// 名称：qRound
// 地址：0x4f69a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* qRound(float) */

int qRound(float param_1)

{
  uint uVar1;
  uint in_fpscr;
  float fVar2;

  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == NAN(param_1)) {
    return (int)(param_1 + 0.5);
  }
  fVar2 = (float)VectorSignedToFloat((int)(param_1 - 1.0),(byte)(uVar1 >> 0x16) & 3);
  return (int)((param_1 - fVar2) + 0.5) + (int)(param_1 - 1.0);
}
