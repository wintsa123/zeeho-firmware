// 功能：实现 _gfortran_pow_r8_i8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_pow_r8_i8
// 地址：0x6a5c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_pow_r8_i8(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  double in_d0;
  double dVar3;

  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  if ((int)param_2 < 0) {
    bVar2 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar2;
    in_d0 = 1.0 / in_d0;
  }
  dVar3 = 1.0;
  while( true ) {
    uVar1 = param_1 & 1;
    param_1 = param_1 >> 1 | param_2 << 0x1f;
    param_2 = param_2 >> 1;
    if (uVar1 != 0) {
      dVar3 = dVar3 * in_d0;
    }
    if (param_1 == 0 && param_2 == 0) break;
    in_d0 = in_d0 * in_d0;
  }
  return SUB84(dVar3,0);
}
