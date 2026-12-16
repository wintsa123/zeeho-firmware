// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045c10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000475f8
// 地址：0x475f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_000475f8(float param_1,float param_2,float param_3,int param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;

  fVar1 = (float)FUN_00045c10(param_5,param_4 + 0x9378);
  if (0.0 < fVar1) {
    param_1 = param_1 / fVar1;
  }
  else {
    param_1 = 0.0;
  }
  if (param_1 / param_3 < 0.9999) {
    fVar1 = 1.0 - param_1 / param_3;
  }
  else {
    fVar1 = 0.000100016594;
  }
  if (param_1 / param_2 < 0.9999) {
    fVar2 = 1.0 - param_1 / param_2;
  }
  else {
    fVar2 = 0.000100016594;
  }
  return fVar1 / fVar2;
}
