// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00231784
// 地址：0x231784
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00231784(int param_1,int param_2,uint param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;

  uVar7 = param_2 + 1;
  if (uVar7 != param_3) {
    iVar3 = param_1 + param_2 * 4;
    puVar9 = (undefined4 *)(param_1 + param_3 * 4);
    uVar8 = uVar7 >> 1;
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(param_1 + uVar7 * 4);
    *puVar9 = puVar9[-2];
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(iVar3 + 8);
    puVar9[1] = puVar9[-3];
    *(undefined4 *)(iVar3 + -0xc) = *(undefined4 *)(iVar3 + 0xc);
    iVar1 = (int)(param_3 + 1) >> 1;
    puVar9[2] = puVar9[-4];
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(iVar3 + 0x10);
    puVar9[3] = puVar9[-5];
    if ((int)(uVar8 - 2) <= iVar1) {
      iVar3 = param_1 + uVar8 * 8;
      do {
        iVar4 = iVar3 + 8;
        *(float *)(iVar3 + -0xc) =
             *(float *)(iVar3 + -0xc) -
             (*(float *)(iVar3 + -0x10) + *(float *)(iVar3 + -8)) * 1.586134;
        iVar3 = iVar4;
      } while (param_1 + 0x18 + iVar1 * 8 != iVar4);
    }
    iVar3 = uVar8 - 1;
    if (iVar3 <= iVar1) {
      iVar4 = iVar3 * 8 + 8 + param_1;
      fVar10 = *(float *)(param_1 + iVar3 * 8 + -4);
      do {
        iVar5 = iVar4 + 8;
        pfVar2 = (float *)(iVar4 + -4);
        *(float *)(iVar4 + -8) = *(float *)(iVar4 + -8) - (*pfVar2 + fVar10) * 0.05298;
        iVar4 = iVar5;
        fVar10 = *pfVar2;
      } while (param_1 + 0x10 + iVar1 * 8 != iVar5);
      if (iVar3 < iVar1) {
        pfVar2 = (float *)(param_1 + uVar8 * 8);
        do {
          pfVar6 = pfVar2 + 2;
          pfVar2[-1] = pfVar2[-1] + (pfVar2[-2] + *pfVar2) * 0.882911;
          pfVar2 = pfVar6;
        } while ((float *)(param_1 + 8 + iVar1 * 8) != pfVar6);
      }
    }
    if ((int)uVar8 < iVar1) {
      pfVar2 = (float *)(param_1 + uVar8 * 8 + 4);
      fVar10 = *(float *)(param_1 + uVar8 * 8 + -4);
      do {
        pfVar6 = pfVar2 + 2;
        fVar11 = *pfVar2;
        pfVar2[-1] = pfVar2[-1] + (fVar11 + fVar10) * 0.443506;
        pfVar2 = pfVar6;
        fVar10 = fVar11;
      } while (pfVar6 != (float *)(param_1 + 4 + iVar1 * 8));
    }
  }
  return;
}
