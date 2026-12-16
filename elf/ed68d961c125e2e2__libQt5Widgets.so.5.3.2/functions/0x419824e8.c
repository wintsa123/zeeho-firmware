// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x41982542，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_419824e8
// 地址：0x419824e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419824e8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  piVar1 = *(int **)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x28);
  piVar1[0xb] = *(int *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x2c);
  piVar1[0xc] = *(int *)(param_1 + 0x30);
  iVar3 = *(int *)(param_1 + 0x44);
  fVar5 = *(float *)(param_1 + 0x30);
  iVar2 = *(int *)(iVar3 + 0xc);
  piVar1[10] = (int)fVar6;
  if (piVar1[3] == iVar2) {
    *(float *)(iVar3 + 0x28) = fVar6;
    *(float *)(iVar3 + 0x2c) = fVar4;
  }
  else {
    fVar5 = -fVar5;
    *(float *)(iVar3 + 0x28) = -fVar6;
    *(float *)(iVar3 + 0x2c) = -fVar4;
  }
  *(float *)(iVar3 + 0x30) = fVar5;
  (**(code **)(*piVar1 + 8))();
                    /* WARNING: Could not recover jumptable at 0x41982542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 8))();
  return;
}
