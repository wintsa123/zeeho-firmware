// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x438、0x444、0x112。
// 名称：FUN_00047770
// 地址：0x47770
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047770(int param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;

  uVar3 = *(uint *)(param_1 + 0x438);
  uVar5 = *(uint *)(param_1 + 0x444);
  if (uVar5 < uVar3) {
    return;
  }
  iVar1 = (uVar3 + 0x112) * 4;
  pfVar2 = (float *)(param_1 + iVar1);
  pfVar4 = (float *)(param_1 + iVar1 + 0x204);
  do {
    uVar3 = uVar3 + 1;
    fVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar4 = *pfVar4 * 0.8 + fVar6 * 0.2;
    pfVar4 = pfVar4 + 1;
  } while (uVar3 <= uVar5);
  return;
}
