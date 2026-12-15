// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe。
// 名称：FUN_00231a74
// 地址：0x231a74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00231a74(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;

  iVar4 = param_3 >> 1;
  puVar5 = (undefined4 *)(param_1 + (param_2 + 1) * 4);
  iVar7 = param_1 + param_2 * 4;
  iVar8 = param_1 + param_3 * 4;
  puVar1 = (undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4);
  param_2 = param_2 >> 1;
  puVar5[-2] = *puVar5;
  iVar6 = param_2 + -1;
  puVar1[2] = *puVar1;
  *(undefined4 *)(iVar7 + -8) = *(undefined4 *)(iVar7 + 8);
  *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar8 + -0xc);
  *(undefined4 *)(iVar7 + -0xc) = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + -0x10);
  *(undefined4 *)(iVar7 + -0x10) = *(undefined4 *)(iVar7 + 0x10);
  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + -0x14);
  if (iVar6 <= iVar4 + 1) {
    iVar7 = iVar6 * 8 + 8 + param_1;
    fVar10 = *(float *)(param_1 + iVar6 * 8 + -4);
    do {
      iVar8 = iVar7 + 8;
      pfVar3 = (float *)(iVar7 + -4);
      *(float *)(iVar7 + -8) = *(float *)(iVar7 + -8) - (*pfVar3 + fVar10) * 0.44350687;
      iVar7 = iVar8;
      fVar10 = *pfVar3;
    } while (param_1 + iVar4 * 8 + 0x18 != iVar8);
  }
  if (iVar6 <= iVar4) {
    pfVar3 = (float *)(param_1 + param_2 * 8);
    do {
      pfVar2 = pfVar3 + 2;
      pfVar3[-1] = pfVar3[-1] - (pfVar3[-2] + *pfVar3) * 0.8829111;
      pfVar3 = pfVar2;
    } while ((float *)(param_1 + iVar4 * 8 + 0x10) != pfVar2);
  }
  if (param_2 <= iVar4) {
    iVar6 = param_2 * 8;
    pfVar3 = (float *)(iVar6 + 4 + param_1);
    fVar10 = *(float *)(param_1 + iVar6 + -4);
    do {
      pfVar2 = pfVar3 + 2;
      fVar9 = *pfVar3;
      pfVar3[-1] = pfVar3[-1] + (fVar9 + fVar10) * 0.052980117;
      pfVar3 = pfVar2;
      fVar10 = fVar9;
    } while ((float *)(param_1 + iVar4 * 8 + 0xc) != pfVar2);
    if (param_2 < iVar4) {
      pfVar3 = (float *)(iVar6 + param_1);
      fVar10 = *(float *)(iVar6 + param_1);
      do {
        pfVar2 = pfVar3 + 2;
        pfVar3[1] = pfVar3[1] + (*pfVar2 + fVar10) * 1.5861343;
        pfVar3 = pfVar2;
        fVar10 = *pfVar2;
      } while (pfVar2 != (float *)(param_1 + iVar4 * 8));
    }
  }
  return;
}
