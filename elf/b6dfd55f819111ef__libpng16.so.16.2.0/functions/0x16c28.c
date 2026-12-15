// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、floor，根据条件分支处理，返回处理结果。
// 名称：FUN_00016c28
// 地址：0x16c28
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016c28(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = floor((1e+15 / dVar2) / dVar3 + 0.5);
  if ((2147483647.0 < dVar2) || (dVar2 < -2147483648.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined4)(longlong)dVar2;
  }
  return uVar1;
}
