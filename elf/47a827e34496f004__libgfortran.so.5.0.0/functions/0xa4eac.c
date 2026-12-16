// 功能：实现 _gfortran_ieee_procedure_exit：处理相关业务逻辑；调用 block、FUN_00024054、fesetenv、feclearexcept、feraiseexcept，根据条件分支处理。
// 名称：_gfortran_ieee_procedure_exit
// 地址：0xa4eac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000240c6) */
/* WARNING: Removing unreachable block (ram,0x000240a2) */
/* WARNING: Removing unreachable block (ram,0x000240b4) */
/* WARNING: Removing unreachable block (ram,0x000240d8) */

void _gfortran_ieee_procedure_exit(fenv_t *param_1)

{
  uint uVar1;
  uint __excepts;

  uVar1 = FUN_00024054();
  fesetenv(param_1);
  __excepts = uVar1 & 1;
  if ((int)(uVar1 << 0x1d) < 0) {
    __excepts = __excepts | 2;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    __excepts = __excepts | 4;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    __excepts = __excepts | 8;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    __excepts = __excepts | 0x10;
  }
  feclearexcept(0);
  feraiseexcept(__excepts);
  return;
}
