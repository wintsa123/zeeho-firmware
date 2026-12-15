// 功能：实现 _gfortran_spread_char4_scalar：处理相关业务逻辑；调用 _gfortran_runtime_error、spread、FUN_000229a8、__aeabi_idiv、memcpy，使用字符串 "return array missing descriptor in spread()"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_spread_char4_scalar
// 地址：0xa0340
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_spread_char4_scalar
               (int *param_1,undefined4 param_2,void *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;

  if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("return array missing descriptor in spread()");
  }
  iVar3 = *param_5;
  __n = param_1[2];
  if ((char)param_1[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("incorrect destination rank in spread()");
  }
  if (1 < *param_4) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("dim outside of rank in spread()");
  }
  if (*param_1 == 0) {
    iVar2 = FUN_000229a8(iVar3,__n,param_4,*param_4,iVar3);
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[7] = 0;
    param_1[8] = iVar3 + -1;
    *param_1 = iVar2;
  }
  else {
    iVar2 = __aeabi_idiv(param_1[8] - param_1[7],param_1[6]);
    if (iVar2 < iVar3 + -1) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error("dim too large in spread()");
    }
  }
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * param_1[2] * param_1[6];
      iVar2 = iVar2 + 1;
      memcpy((void *)(iVar1 + *param_1),param_3,__n);
    } while (iVar2 != iVar3);
  }
  return;
}
