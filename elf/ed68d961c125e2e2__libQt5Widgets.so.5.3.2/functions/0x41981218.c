// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41981218
// 地址：0x41981218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41981218(float param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;

  if (param_1 != 0.0) {
    iVar1 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 0x18) + iVar1 * param_3 * 4;
    pfVar3 = (float *)(*(int *)(param_2 + 0x18) + (iVar1 * param_4 + 1) * 4);
    for (iVar4 = 1; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (fVar5 != 0.0) {
        fVar5 = *(float *)(iVar2 + 4) + param_1 * fVar5;
        if (fVar5 < 0.0) {
          fVar6 = -fVar5;
        }
        else {
          fVar6 = fVar5;
        }
        if (fVar6 < 1e-10) {
          fVar5 = 0.0;
        }
        *(float *)(iVar2 + 4) = fVar5;
      }
      iVar2 = iVar2 + 4;
    }
  }
  return;
}
