// 功能：实现 _gfortran_pow_c8_i4：处理相关业务逻辑；调用 ABS，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_pow_c8_i4
// 地址：0x6a39c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_pow_c8_i4(uint param_1)

{
  double in_d0;
  double in_d1;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    if (ABS(in_d1) <= ABS(in_d0)) {
      dVar2 = in_d1 / in_d0;
      dVar3 = in_d0 + in_d1 * dVar2;
      in_d0 = (dVar2 * 0.0 + 1.0) / dVar3;
      in_d1 = (0.0 - dVar2) / dVar3;
    }
    else {
      dVar2 = in_d0 / in_d1;
      dVar3 = in_d1 + dVar2 * in_d0;
      in_d1 = (dVar2 * 0.0 - 1.0) / dVar3;
      in_d0 = (dVar2 + 0.0) / dVar3;
    }
  }
  dVar3 = 1.0;
  dVar4 = 0.0;
  dVar2 = 0.0;
  while( true ) {
    if ((int)(param_1 << 0x1f) < 0) {
      dVar2 = dVar4 * in_d1;
      dVar4 = dVar3 * in_d1 + dVar4 * in_d0;
      dVar3 = dVar3 * in_d0 - dVar2;
      dVar2 = dVar3;
    }
    param_1 = param_1 >> 1;
    if (param_1 == 0) break;
    dVar1 = in_d0 * in_d1;
    in_d0 = in_d0 * in_d0 - in_d1 * in_d1;
    in_d1 = dVar1 + dVar1;
  }
  return SUB84(dVar2,0);
}
