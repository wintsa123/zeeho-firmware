// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007638c
// 地址：0x7638c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007638c(float *param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;

  if (param_2 == 0) {
    return;
  }
  pfVar1 = param_1 + param_2;
  do {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    if (fVar3 <= 0.0) {
      fVar2 = 3.0517578e-05;
    }
    else {
      fVar2 = 3.051851e-05;
    }
    *param_3 = fVar3 * fVar2;
    param_3 = param_3 + 1;
  } while (param_1 != pfVar1);
  return;
}
