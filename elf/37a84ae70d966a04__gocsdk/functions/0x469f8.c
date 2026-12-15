// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000460e8、FUN_00046214、FUN_000604e8、FUN_00045a24、csqrtf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000469f8
// 地址：0x469f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000469f8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  void *__src;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 uVar19;
  int local_58;

  piVar10 = (int *)(param_1 + 0x28b8);
  iVar12 = param_1 + 0xa68;
  local_58 = 0;
  do {
    uVar1 = *(uint *)(param_1 + 0x410);
    if ((*(int *)(iVar12 + 4) != 1) || (uVar1 != *(uint *)(iVar12 + 8))) {
      uVar5 = 1;
      puVar15 = *(undefined4 **)(iVar12 + 0x10);
      *(uint *)(iVar12 + 8) = uVar1;
      *(undefined4 *)(iVar12 + 4) = 1;
      uVar3 = (int)puVar15 - *(int *)(iVar12 + 0xc) >> 3;
      if (uVar3 < uVar1) {
        uVar1 = uVar1 - uVar3;
        if (uVar1 != 0) {
          if ((uint)(*(int *)(iVar12 + 0x14) - (int)puVar15 >> 3) < uVar1) {
            FUN_000460e8(piVar10 + -0x791);
            uVar5 = *(uint *)(iVar12 + 4);
          }
          else {
            uVar3 = uVar1;
            puVar8 = puVar15;
            do {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = 0;
                puVar8[1] = 0;
              }
              uVar3 = uVar3 - 1;
              puVar8 = puVar8 + 2;
            } while (uVar3 != 0);
            uVar5 = *(uint *)(iVar12 + 4);
            *(undefined4 **)(iVar12 + 0x10) = puVar15 + uVar1 * 2;
          }
        }
      }
      else if (uVar1 < uVar3) {
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0xc) + uVar1 * 8;
      }
      puVar15 = *(undefined4 **)(iVar12 + 0x1c);
      uVar1 = (int)puVar15 - *(int *)(iVar12 + 0x18) >> 2;
      if (uVar1 < uVar5) {
        uVar1 = uVar5 - uVar1;
        if (uVar1 != 0) {
          if ((uint)(*(int *)(iVar12 + 0x20) - (int)puVar15 >> 2) < uVar1) {
            FUN_00046214(piVar10 + -0x78e);
            uVar5 = *(uint *)(iVar12 + 4);
          }
          else {
            uVar3 = uVar1;
            do {
              uVar3 = uVar3 - 1;
              *puVar15 = 0;
              puVar15 = puVar15 + 1;
            } while (uVar3 != 0);
            uVar5 = *(uint *)(iVar12 + 4);
            *(uint *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + uVar1 * 4;
          }
        }
      }
      else if (uVar5 < uVar1) {
        iVar2 = uVar5 * 4;
        uVar5 = *(uint *)(iVar12 + 4);
        *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x18) + iVar2;
      }
      if (0 < (int)uVar5) {
        iVar2 = 0;
        do {
          *(int *)(*(int *)(iVar12 + 0x18) + iVar2 * 4) =
               *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 8) * iVar2 * 8;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar12 + 4));
      }
    }
    FUN_000604e8(0x43ab8000,*(undefined4 *)(param_1 + 0xa54),local_58,0x100,
                 *(undefined4 *)(param_1 + 0x414),param_1 + 0x418,iVar12);
    fVar16 = (float)FUN_00045a24(iVar12,iVar12);
    fVar16 = csqrtf(fVar16);
    uVar18 = FUN_00088898(0x3f800000,0,fVar16,extraout_s1);
    __src = *(void **)(iVar12 + 0xc);
    uVar1 = *(int *)(iVar12 + 0x10) - (int)__src;
    if (uVar1 >> 3 != 0) {
      puVar15 = (undefined4 *)((int)__src + 4);
      do {
        uVar19 = FUN_00088518((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),puVar15[-1],*puVar15);
        puVar15[-1] = (int)uVar19;
        puVar8 = puVar15 + 2;
        *puVar15 = (int)((ulonglong)uVar19 >> 0x20);
        puVar15 = puVar8;
      } while (puVar8 != (undefined4 *)((int)__src + uVar1 + 4));
    }
    uVar1 = *(uint *)(iVar12 + 4);
    iVar2 = *(int *)(iVar12 + 8);
    if ((uVar1 != piVar10[-4]) || (iVar4 = piVar10[-3], iVar2 != iVar4)) {
      uVar5 = uVar1 * iVar2;
      puVar15 = (undefined4 *)piVar10[-1];
      piVar10[-3] = iVar2;
      piVar10[-4] = uVar1;
      uVar3 = (int)puVar15 - piVar10[-2] >> 3;
      if (uVar3 < uVar5) {
        uVar5 = uVar5 - uVar3;
        if (uVar5 != 0) {
          if ((uint)(*piVar10 - (int)puVar15 >> 3) < uVar5) {
            FUN_000460e8(piVar10 + -2);
            uVar1 = piVar10[-4];
          }
          else {
            uVar1 = uVar5;
            puVar8 = puVar15;
            do {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = 0;
                puVar8[1] = 0;
              }
              uVar1 = uVar1 - 1;
              puVar8 = puVar8 + 2;
            } while (uVar1 != 0);
            uVar1 = piVar10[-4];
            piVar10[-1] = (int)(puVar15 + uVar5 * 2);
          }
        }
      }
      else if (uVar5 < uVar3) {
        piVar10[-1] = piVar10[-2] + uVar5 * 8;
      }
      puVar15 = (undefined4 *)piVar10[2];
      uVar3 = (int)puVar15 - piVar10[1] >> 2;
      if (uVar3 < uVar1) {
        uVar3 = uVar1 - uVar3;
        if (uVar3 != 0) {
          if ((uint)(piVar10[3] - (int)puVar15 >> 2) < uVar3) {
            FUN_00046214(piVar10 + 1);
            uVar1 = piVar10[-4];
          }
          else {
            uVar1 = uVar3;
            do {
              uVar1 = uVar1 - 1;
              *puVar15 = 0;
              puVar15 = puVar15 + 1;
            } while (uVar1 != 0);
            uVar1 = piVar10[-4];
            piVar10[2] = piVar10[2] + uVar3 * 4;
          }
        }
      }
      else if (uVar1 < uVar3) {
        iVar2 = uVar1 * 4;
        uVar1 = piVar10[-4];
        piVar10[2] = piVar10[1] + iVar2;
      }
      if (0 < (int)uVar1) {
        iVar2 = 0;
        do {
          *(int *)(piVar10[1] + iVar2 * 4) = piVar10[-2] + piVar10[-3] * iVar2 * 8;
          iVar2 = iVar2 + 1;
          uVar1 = piVar10[-4];
        } while (iVar2 < (int)uVar1);
      }
      iVar4 = piVar10[-3];
    }
    memcpy((void *)piVar10[-2],__src,iVar4 * uVar1 * 8);
    iVar2 = piVar10[-4];
    iVar4 = piVar10[1];
    if (iVar2 < 1) {
      fVar16 = 0.0;
    }
    else {
      iVar14 = piVar10[-3];
      iVar13 = 0;
      fVar16 = 0.0;
      do {
        if (0 < iVar14) {
          iVar9 = *(int *)(iVar4 + iVar13 * 4);
          iVar11 = iVar9 + 4;
          do {
            pfVar6 = (float *)(iVar11 + -4);
            iVar11 = iVar11 + 8;
            fVar17 = cabsf(*pfVar6);
            fVar16 = fVar16 + fVar17;
          } while (iVar11 != iVar9 + iVar14 * 8 + 4);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar2);
    }
    iVar4 = piVar10[-1];
    iVar2 = piVar10[-2];
    if ((uint)(iVar4 - iVar2) >> 3 != 0) {
      pfVar6 = (float *)(iVar2 + 4);
      do {
        pfVar6[-1] = pfVar6[-1] * (1.0 / fVar16);
        pfVar7 = pfVar6 + 2;
        *pfVar6 = (1.0 / fVar16) * *pfVar6;
        pfVar6 = pfVar7;
      } while (pfVar7 != (float *)(iVar2 + (iVar4 - iVar2) + 4U));
    }
    piVar10 = piVar10 + 0xf;
    iVar12 = iVar12 + 0x3c;
    local_58 = local_58 + 1;
  } while (piVar10 != (int *)(param_1 + 0x46f4));
  return;
}
