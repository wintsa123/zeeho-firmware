// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f90c0
// 地址：0x414f90c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_414f90c0(float param_1)

{
  float *pfVar1;
  float local_c [3];

  local_c[1] = 0.0;
  local_c[2] = 1.0;
  local_c[0] = (1.0 - (param_1 + param_1)) + 0.3;
  pfVar1 = local_c + 1;
  if (0.0 <= local_c[0]) {
    pfVar1 = local_c;
  }
  if (1.0 <= *pfVar1) {
    pfVar1 = local_c + 2;
  }
  return *pfVar1;
}
