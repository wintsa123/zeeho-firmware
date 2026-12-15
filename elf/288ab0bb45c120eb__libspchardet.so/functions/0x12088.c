// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，操作全局量 DAT_0003926c、DAT_00039264，根据条件分支处理，返回处理结果。
// 名称：FUN_00012088
// 地址：0x12088
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_00012088(void)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;

  if ((DAT_0003926c < 1) || (DAT_00039264 < 5)) {
    return 0.01;
  }
  if (DAT_0003926c == DAT_00039264) {
    return 0.99;
  }
  fVar1 = (float)VectorSignedToFloat(DAT_00039264,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(DAT_0003926c - DAT_00039264,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = fVar1 / (fVar2 * 0.75);
  if (0.99 <= fVar1) {
    fVar1 = 0.99;
  }
  return fVar1;
}
