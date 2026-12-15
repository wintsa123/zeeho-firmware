// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、NAN，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4d9c
// 地址：0xa4d9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4d9c(float *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;

  fVar3 = *param_1;
  fVar2 = ABS(fVar3);
  if (NAN(fVar2)) {
    return 2;
  }
  if (3.4028235e+38 < fVar2) {
    if ((int)fVar3 < 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 10;
    }
    return uVar1;
  }
  if (1.1754944e-38 <= fVar2) {
    if ((int)fVar3 < 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 9;
    }
    return uVar1;
  }
  if (fVar3 == 0.0) {
    if ((int)fVar3 < 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 7;
    }
    return uVar1;
  }
  if ((int)fVar3 < 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
