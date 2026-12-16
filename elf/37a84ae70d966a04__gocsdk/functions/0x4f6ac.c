// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memset、FUN_000880cc、FUN_0004f4e0、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f6ac
// 地址：0x4f6ac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000519a4) */

void FUN_0004f6ac(int *param_1,int param_2,float *param_3,float *param_4)

{
  int extraout_r1;
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;

  if (param_2 != 0) {
    if (param_2 != 1) {
      return;
    }
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x2c];
    iVar4 = param_1[0x2d] >> 1;
    if ((param_1[0x2d] & 1U) != 0) {
      UNRECOVERED_JUMPTABLE =
           *(code **)(UNRECOVERED_JUMPTABLE + *(int *)((int)param_1 + iVar4 + 0x70));
    }
                    /* WARNING: Could not recover jumptable at 0x0004f1f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((int)param_1 + iVar4 + 0x70,param_3,0);
    return;
  }
  if (param_1[0x52] < 2) {
    memset(param_4,0,*param_1 << 3);
    param_1[0x52] = param_1[0x52] + 1;
    return;
  }
  iVar4 = param_1[0x1b] >> 1;
  if ((param_1[0x1b] & 1U) == 0) {
    UNRECOVERED_JUMPTABLE = (code *)param_1[0x1a];
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)((int)param_1 + iVar4 + 0x28) + param_1[0x1a]);
  }
  (*UNRECOVERED_JUMPTABLE)((int)param_1 + iVar4 + 0x28,param_3,0);
  iVar6 = param_1[8];
  iVar4 = param_1[0x52];
  FUN_000880cc(iVar4,iVar6);
  if (extraout_r1 == iVar6 + -1) {
    pfVar2 = (float *)param_1[0x11];
    fVar8 = 0.0;
    pfVar1 = pfVar2 + *param_1;
    for (; pfVar1 != pfVar2; pfVar2 = pfVar2 + 1) {
      fVar8 = fVar8 + *pfVar2;
    }
    FUN_0004f4e0(fVar8,param_1);
    iVar4 = param_1[0x52];
    param_1[0x53] = param_1[0x53] + 1;
  }
  param_1[0x52] = iVar4 + 1;
  if ((char)param_1[9] == '\0') {
    return;
  }
  if (param_1[0x37] != 0) {
    uVar7 = 0;
    do {
      iVar4 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      fVar11 = SQRT(ABS(*(float *)(param_1[0x3a] + iVar4)));
      fVar8 = param_3[1];
      if ((1.1754944e-38 <= ABS(fVar11)) <= (3.4028235e+38 < ABS(fVar11))) {
        fVar11 = 1.0;
      }
      iVar5 = param_1[0x3a];
      iVar6 = param_1[0x39];
      iVar10 = param_1[0x38];
      *param_4 = fVar11 * *param_3;
      param_4[1] = fVar11 * fVar8;
      uVar9 = FUN_00050754(*(undefined4 *)(iVar6 + iVar4),*(undefined4 *)(iVar5 + iVar4),iVar10);
      uVar3 = param_1[0x37];
      *(undefined4 *)(iVar5 + iVar4) = uVar9;
      param_4 = param_4 + 2;
      param_3 = param_3 + 2;
    } while (uVar7 < uVar3);
  }
  return;
}
