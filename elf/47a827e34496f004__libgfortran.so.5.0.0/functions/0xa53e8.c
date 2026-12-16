// 功能：实现 __ieee_exceptions_MOD_ieee_set_flag：设置、写入或发送数据；调用 feclearexcept、feraiseexcept，根据条件分支处理，读写参数对象字段。
// 名称：__ieee_exceptions_MOD_ieee_set_flag
// 地址：0xa53e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void __ieee_exceptions_MOD_ieee_set_flag(uint *param_1,int *param_2)

{
  uint __excepts;
  uint uVar1;
  uint uVar2;
  uint __excepts_00;

  if (*param_2 == 0) {
    uVar2 = *param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
    uVar2 = 0;
  }
  __excepts_00 = uVar1 & 1;
  if (__excepts_00 == 0) {
    __excepts = uVar2 & 1;
  }
  else {
    __excepts = 0;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    __excepts_00 = __excepts_00 | 2;
  }
  else if ((int)(uVar2 << 0x1d) < 0) {
    __excepts = __excepts | 2;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    __excepts_00 = __excepts_00 | 4;
  }
  else if ((int)(uVar2 << 0x1c) < 0) {
    __excepts = __excepts | 4;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    __excepts_00 = __excepts_00 | 8;
  }
  else if ((int)(uVar2 << 0x1b) < 0) {
    __excepts = __excepts | 8;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    __excepts_00 = __excepts_00 | 0x10;
  }
  else if ((int)(uVar2 << 0x1a) < 0) {
    __excepts = __excepts | 0x10;
  }
  feclearexcept(__excepts);
  feraiseexcept(__excepts_00);
  return;
}
