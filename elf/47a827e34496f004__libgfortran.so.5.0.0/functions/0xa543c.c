// 功能：实现 _gfortran_specific__abs_i4：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：_gfortran_specific__abs_i4
// 地址：0xa543c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_specific__abs_i4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
