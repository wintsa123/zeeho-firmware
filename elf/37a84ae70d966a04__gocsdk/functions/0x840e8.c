// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000840e8
// 地址：0x840e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000840e8(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  float fVar3;

  if (param_4 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    if (0 < param_3) {
      pfVar2 = param_1;
      do {
        fVar3 = *param_5 + *param_2 * *pfVar2;
        *param_5 = *pfVar2 - *param_2 * fVar3;
        *pfVar2 = fVar3;
        pfVar2 = pfVar2 + 1;
      } while (pfVar2 != param_1 + param_3);
    }
    iVar1 = iVar1 + 1;
    param_5 = param_5 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 != param_4);
  return;
}
