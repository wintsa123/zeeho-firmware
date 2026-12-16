// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fminf、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050754
// 地址：0x50754
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_00050754(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;

  fVar1 = 1.0;
  if ((longlong)(double)(param_1 - param_2) < 0) {
    fVar1 = -1.0;
  }
  fVar2 = fminf(ABS(param_1 - param_2),param_3);
  return param_2 + fVar2 * fVar1;
}
