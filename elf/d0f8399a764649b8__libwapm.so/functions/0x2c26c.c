// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 aec_rdft_inverse_128、memset、aec_rdft_forward_128，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002c26c
// 地址：0x2c26c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002c26c(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar4;
  float *pfVar3;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;

  pfVar8 = (float *)(param_1 + 0x22a0);
  iVar9 = 0;
  do {
    iVar5 = *(int *)(param_1 + 0x5cac) + iVar9;
    iVar7 = iVar5 * 0x41;
    if (0xb < iVar5) {
      iVar7 = iVar7 + -0x30c;
    }
    pfVar1 = (float *)(param_1 + (iVar7 + 0x28f) * 4);
    pfVar6 = pfVar1 + 0x30c;
    pfVar3 = param_3;
    pfVar2 = param_2;
    do {
      pfVar4 = pfVar3 + 1;
      *pfVar2 = *pfVar1 * *pfVar3 - -(*pfVar6 * pfVar3[0x41]);
      fVar11 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar10 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar2[1] = fVar11 * pfVar3[0x41] - fVar10 * *pfVar3;
      pfVar3 = pfVar4;
      pfVar2 = pfVar2 + 2;
    } while (pfVar4 != param_3 + 0x40);
    iVar7 = param_1 + iVar7 * 4;
    param_2[1] = *(float *)(iVar7 + 0xb3c) * param_3[0x40] -
                 -(*(float *)(iVar7 + 0x176c) * param_3[0x81]);
    aec_rdft_inverse_128(param_2);
    pfVar2 = memset(param_2 + 0x40,0,0x100);
    pfVar3 = param_2;
    do {
      *pfVar3 = *pfVar3 * 0.015625;
      pfVar3 = pfVar3 + 1;
    } while (pfVar2 != pfVar3);
    aec_rdft_forward_128(param_2);
    pfVar1 = pfVar8 + 0x30c;
    pfVar8[-1] = pfVar8[-1] + *param_2;
    pfVar8[0x3f] = pfVar8[0x3f] + param_2[1];
    pfVar3 = pfVar8;
    pfVar2 = param_2;
    do {
      pfVar6 = pfVar2 + 2;
      *pfVar3 = *pfVar6 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      *pfVar1 = pfVar2[3] + *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar2 = pfVar6;
    } while (param_2 + 0x7e != pfVar6);
    iVar9 = iVar9 + 1;
    pfVar8 = pfVar8 + 0x41;
  } while (iVar9 != 0xc);
  return;
}
