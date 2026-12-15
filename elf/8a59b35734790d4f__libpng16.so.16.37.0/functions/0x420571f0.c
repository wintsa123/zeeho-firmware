// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、floor，根据条件分支处理，返回处理结果。
// 名称：FUN_420571f0
// 地址：0x420571f0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420571f0(int param_1,int param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;

  if (param_1 != 0 && param_2 != 0) {
    dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar1 = floor((1e+15 / dVar1) / dVar2 + 0.5);
    if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
      return (int)(longlong)dVar1;
    }
  }
  return 0;
}
