// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x184、0x204。
// 名称：FUN_00058694
// 地址：0x58694
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00058694(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  (*cft1st_128)();
  (*cftmdl_128)(param_1);
  pfVar1 = (float *)(param_1 + 0x184);
  do {
    fVar10 = pfVar1[-0x40] - pfVar1[-0x60];
    fVar7 = -pfVar1[-0x60] - pfVar1[-0x40];
    fVar3 = pfVar1[-0x20] + *pfVar1;
    fVar9 = pfVar1[-0x61] + pfVar1[-0x41];
    fVar6 = pfVar1[-0x20] - *pfVar1;
    fVar5 = pfVar1[-0x61] - pfVar1[-0x41];
    fVar8 = pfVar1[-0x21] - pfVar1[-1];
    fVar4 = pfVar1[-0x21] + pfVar1[-1];
    pfVar1[-0x60] = fVar7 - fVar3;
    pfVar1[-0x20] = fVar7 + fVar3;
    pfVar1[-0x41] = fVar5 - fVar6;
    pfVar1[-1] = fVar5 + fVar6;
    pfVar1[-0x61] = fVar9 + fVar4;
    pfVar1[-0x21] = fVar9 - fVar4;
    pfVar1[-0x40] = fVar10 - fVar8;
    pfVar2 = pfVar1 + 2;
    *pfVar1 = fVar10 + fVar8;
    pfVar1 = pfVar2;
  } while (pfVar2 != (float *)(param_1 + 0x204));
  return;
}
