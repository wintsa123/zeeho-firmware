// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 DAT_000393a8、DAT_000393a0，根据条件分支处理，返回处理结果。
// 名称：FUN_00013644
// 地址：0x13644
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_00013644(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;

  if ((DAT_000393a8 < 1) || (DAT_000393a0 < 5)) {
    return 0.01;
  }
  if (DAT_000393a8 == DAT_000393a0) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_000393a0,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_000393a8 - DAT_000393a0,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 3.0);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}
