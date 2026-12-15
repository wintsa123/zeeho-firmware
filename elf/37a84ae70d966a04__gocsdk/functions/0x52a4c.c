// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、log10、FUN_000529e8，根据条件分支处理，返回处理结果。
// 名称：FUN_00052a4c
// 地址：0x52a4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00052a4c(float *param_1)

{
  uint in_fpscr;
  double dVar1;
  float fVar2;

  if (param_1[1] != 0.0) {
    if (*param_1 != 0.0) {
      fVar2 = (float)VectorUnsignedToFloat(param_1[1],(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      dVar1 = log10((double)(*param_1 / (fVar2 * 1.0737418e+09)));
      if (-127.0 <= (float)(dVar1 * 10.0)) {
        fVar2 = -(float)(dVar1 * 10.0);
      }
      else {
        fVar2 = 127.0;
      }
      FUN_000529e8(param_1);
      return (int)(longlong)(fVar2 + 0.5);
    }
  }
  FUN_000529e8();
  return 0x7f;
}
