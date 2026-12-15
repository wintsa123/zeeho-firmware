// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、qsort、FUN_0024f1f8、memmove，操作全局量 LAB_0024f1f0_1、LAB_00252a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00252934
// 地址：0x252934
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00252934(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7,uint param_8)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  size_t sVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  size_t __nmemb;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int *local_488;
  int local_428 [257];

  uVar26 = *(uint *)(param_1 + 0xfd4);
  iVar15 = param_1 + param_6 * 4;
  iVar2 = *(int *)(param_1 + 0x10a0);
  iVar23 = *(int *)(param_1 + 0xfa8);
  uVar24 = *(undefined4 *)(iVar15 + 0xab8);
  uVar16 = *(undefined4 *)(iVar15 + 0xabc);
  iVar17 = *(int *)(param_1 + 0xfac);
  iVar15 = (param_8 & 1) + 1;
  iVar3 = *(int *)(param_1 + 0xfe4);
  iVar18 = *(int *)(param_1 + 0xfd8);
  iVar4 = *(int *)(param_1 + 0xfe8);
  iVar19 = (uVar26 ^ (int)uVar26 >> 0x1f) - ((int)uVar26 >> 0x1f);
  iVar20 = *(int *)(param_1 + 0xfe0);
  iVar5 = *(int *)(param_1 + 0xfec);
  iVar21 = *(int *)(param_1 + 0xfdc);
  uVar6 = *(uint *)(param_1 + 0xfb0);
  local_488 = (int *)(iVar23 + -4);
  sVar14 = 0;
  sVar9 = 0;
  do {
    local_488 = local_488 + 1;
    uVar7 = *local_488 + 0x200400;
    iVar12 = (uVar7 & 0x7ff) - 0x400;
    iVar13 = ((uVar7 & 0x3fffff) >> 0xb) - 0x400;
    __nmemb = sVar9;
    if (uVar6 == (uVar7 & 0xffc00000)) {
      iVar27 = *(int *)(iVar17 + sVar14 * 4);
      local_428[sVar9 * 4 + 1] = iVar12;
      local_428[sVar9 * 4 + 2] = iVar13;
      local_428[sVar9 * 4] = iVar27;
      if (iVar20 <= iVar13 && (iVar13 <= iVar3 && (iVar18 <= iVar12 && iVar12 <= iVar21))) {
        __nmemb = sVar9 + 1;
        local_428[sVar9 * 4 + 3] = 0;
        if (iVar13 != 0 || iVar12 != 0) {
          local_428[sVar9 * 4] =
               param_5 * ((uint)*(byte *)(iVar2 + ((iVar12 << iVar15) - iVar4)) +
                         (uint)*(byte *)(iVar2 + ((iVar13 << iVar15) - iVar5))) + iVar27;
        }
      }
    }
    sVar9 = sVar14 + 1;
    iVar12 = sVar14 - 0x3e;
    sVar1 = sVar9;
    if ((int)sVar9 < 0x40) {
      iVar12 = __nmemb - 0x3f;
      sVar1 = __nmemb;
    }
    sVar14 = sVar9;
    sVar9 = __nmemb;
  } while (sVar1 == 0x3f || iVar12 < 0 != SBORROW4(sVar1,0x3f));
  qsort(local_428,__nmemb,0x10,(__compar_fn_t)&LAB_0024f1f0_1);
  if ((int)__nmemb < iVar19) {
    piVar22 = local_428 + __nmemb * 4;
    do {
      *piVar22 = 0x40000000;
      piVar22[1] = 0;
      piVar22[2] = 0;
      piVar22[3] = 0;
      piVar22 = piVar22 + 4;
    } while (local_428 + iVar19 * 4 != piVar22);
LAB_00252a7c:
    local_488 = (int *)0x0;
    sVar14 = (iVar19 + -1) * 0x10;
    piVar22 = local_428 + (iVar19 + -1) * 4;
LAB_00252a8c:
    do {
      if (((local_428[(int)local_488 * 4 + 3] == 0) &&
          (iVar12 = local_428[(int)local_488 * 4 + 1], iVar12 < iVar21 && iVar18 < iVar12)) &&
         (iVar13 = local_428[(int)local_488 * 4 + 2], iVar13 < iVar3 && iVar20 < iVar13)) {
        iVar25 = iVar12 + -1;
        uVar26 = iVar25 + iVar13 * 8 & 0x3f;
        iVar27 = iVar13 * 0x800 + iVar25 + uVar6;
        if (iVar27 != *(int *)(iVar23 + uVar26 * 4)) {
          iVar8 = FUN_0024f1f8(param_1,iVar25,iVar13,param_6,param_7,param_4,param_3,uVar24,uVar16,
                               param_8);
          *(int *)(iVar23 + uVar26 * 4) = iVar27;
          *(int *)(iVar17 + uVar26 * 4) = iVar8;
          iVar8 = param_5 * ((uint)*(byte *)(iVar2 + ((iVar25 << iVar15) - iVar4)) +
                            (uint)*(byte *)(iVar2 + ((iVar13 << iVar15) - iVar5))) + iVar8;
          if (*piVar22 <= iVar8) goto LAB_00252b66;
          if (iVar8 < local_428[0]) {
            iVar27 = 0x10;
            iVar12 = 0;
            piVar11 = local_428;
            sVar9 = sVar14;
          }
          else {
            iVar10 = 0;
            piVar11 = local_428;
            do {
              piVar11 = piVar11 + 4;
              iVar10 = iVar10 + 1;
            } while (*piVar11 <= iVar8);
            iVar12 = iVar10 * 0x10;
            iVar27 = iVar12 + 0x10;
            piVar11 = local_428 + iVar10 * 4;
            sVar9 = ((iVar19 - iVar10) + -1) * 0x10;
          }
          memmove((void *)(iVar27 + (int)local_428),piVar11,sVar9);
          *(int *)((int)local_428 + iVar12) = iVar8;
          *(int *)((int)local_428 + iVar12 + 4) = iVar25;
          *(int *)((int)local_428 + iVar12 + 8) = iVar13;
          *(undefined4 *)((int)local_428 + iVar12 + 0xc) = 0;
LAB_00252e92:
          local_488 = (int *)0x0;
          goto LAB_00252a8c;
        }
LAB_00252b66:
        iVar25 = iVar12 + 1;
        uVar26 = iVar13 * 8 + iVar25 & 0x3f;
        iVar27 = iVar13 * 0x800 + iVar25 + uVar6;
        if (iVar27 != *(int *)(iVar23 + uVar26 * 4)) {
          iVar8 = FUN_0024f1f8(param_1,iVar25,iVar13,param_6,param_7,param_4,param_3,uVar24,uVar16,
                               param_8);
          *(int *)(iVar23 + uVar26 * 4) = iVar27;
          *(int *)(iVar17 + uVar26 * 4) = iVar8;
          iVar8 = param_5 * ((uint)*(byte *)(iVar2 + ((iVar25 << iVar15) - iVar4)) +
                            (uint)*(byte *)(iVar2 + ((iVar13 << iVar15) - iVar5))) + iVar8;
          if (iVar8 < *piVar22) {
            if (iVar8 < local_428[0]) {
              iVar12 = 0x10;
              iVar27 = 0;
              piVar11 = local_428;
              sVar9 = sVar14;
            }
            else {
              iVar10 = 0;
              piVar11 = local_428;
              do {
                piVar11 = piVar11 + 4;
                iVar10 = iVar10 + 1;
              } while (*piVar11 <= iVar8);
              iVar27 = iVar10 * 0x10;
              iVar12 = iVar27 + 0x10;
              piVar11 = local_428 + iVar10 * 4;
              sVar9 = ((iVar19 - iVar10) + -1) * 0x10;
            }
            memmove((void *)(iVar12 + (int)local_428),piVar11,sVar9);
            *(int *)((int)local_428 + iVar27) = iVar8;
            *(int *)((int)local_428 + iVar27 + 4) = iVar25;
            *(int *)((int)local_428 + iVar27 + 8) = iVar13;
            *(undefined4 *)((int)local_428 + iVar27 + 0xc) = 0;
            goto LAB_00252e92;
          }
        }
        iVar25 = iVar13 + -1;
        iVar27 = iVar12 + iVar25 * 0x800 + uVar6;
        uVar26 = iVar12 + iVar25 * 8 & 0x3f;
        if (iVar27 != *(int *)(iVar23 + uVar26 * 4)) {
          iVar8 = FUN_0024f1f8(param_1,iVar12,iVar25,param_6,param_7,param_4,param_3,uVar24,uVar16,
                               param_8);
          *(int *)(iVar23 + uVar26 * 4) = iVar27;
          *(int *)(iVar17 + uVar26 * 4) = iVar8;
          iVar8 = param_5 * ((uint)*(byte *)(iVar2 + ((iVar12 << iVar15) - iVar4)) +
                            (uint)*(byte *)(iVar2 + ((iVar25 << iVar15) - iVar5))) + iVar8;
          if (iVar8 < *piVar22) {
            if (iVar8 < local_428[0]) {
              iVar13 = 0x10;
              iVar27 = 0;
              piVar11 = local_428;
              sVar9 = sVar14;
            }
            else {
              iVar10 = 0;
              piVar11 = local_428;
              do {
                piVar11 = piVar11 + 4;
                iVar10 = iVar10 + 1;
              } while (*piVar11 <= iVar8);
              iVar27 = iVar10 * 0x10;
              iVar13 = iVar27 + 0x10;
              piVar11 = local_428 + iVar10 * 4;
              sVar9 = ((iVar19 - iVar10) + -1) * 0x10;
            }
            memmove((void *)(iVar13 + (int)local_428),piVar11,sVar9);
            *(int *)((int)local_428 + iVar27) = iVar8;
            *(int *)((int)local_428 + iVar27 + 4) = iVar12;
            *(int *)((int)local_428 + iVar27 + 8) = iVar25;
            *(undefined4 *)((int)local_428 + iVar27 + 0xc) = 0;
            goto LAB_00252e92;
          }
        }
        iVar13 = iVar13 + 1;
        iVar27 = iVar12 + iVar13 * 0x800 + uVar6;
        uVar26 = iVar12 + iVar13 * 8 & 0x3f;
        if (iVar27 != *(int *)(iVar23 + uVar26 * 4)) {
          iVar25 = FUN_0024f1f8(param_1,iVar12,iVar13,param_6,param_7,param_4,param_3,uVar24,uVar16,
                                param_8);
          *(int *)(iVar23 + uVar26 * 4) = iVar27;
          *(int *)(iVar17 + uVar26 * 4) = iVar25;
          iVar25 = param_5 * ((uint)*(byte *)(iVar2 + ((iVar12 << iVar15) - iVar4)) +
                             (uint)*(byte *)(iVar2 + ((iVar13 << iVar15) - iVar5))) + iVar25;
          if (iVar25 < *piVar22) {
            if (iVar25 < local_428[0]) {
              iVar27 = 0;
              iVar8 = 0x10;
              piVar11 = local_428;
              sVar9 = sVar14;
            }
            else {
              piVar11 = local_428;
              iVar27 = 0;
              do {
                iVar10 = iVar27;
                piVar11 = piVar11 + 4;
                iVar27 = iVar10 + 1;
              } while (*piVar11 <= iVar25);
              iVar10 = iVar10 + 2;
              iVar8 = iVar10 * 0x10;
              piVar11 = local_428 + iVar10 * 4 + -4;
              sVar9 = ((iVar19 - iVar27) + -1) * 0x10;
            }
            memmove((void *)(iVar8 + (int)local_428),piVar11,sVar9);
            local_428[iVar27 * 4] = iVar25;
            local_428[iVar27 * 4 + 1] = iVar12;
            local_428[iVar27 * 4 + 2] = iVar13;
            local_428[iVar27 * 4 + 3] = 0;
            goto LAB_00252e92;
          }
        }
        local_428[(int)local_488 * 4 + 3] = 1;
      }
      local_488 = (int *)((int)local_488 + 1);
    } while ((int)local_488 < iVar19);
  }
  else if (uVar26 != 0) goto LAB_00252a7c;
  *param_2 = local_428[1];
  param_2[1] = local_428[2];
  if (local_428[2] <= iVar20 ||
      (iVar3 <= local_428[2] || (iVar21 <= local_428[1] || local_428[1] <= iVar18))) {
    return local_428[0];
  }
  iVar19 = local_428[1] + -1;
  iVar3 = local_428[2] * 0x800;
  iVar20 = local_428[2] * 8;
  iVar18 = iVar3 + iVar19 + uVar6;
  uVar26 = iVar19 + iVar20 & 0x3f;
  if (iVar18 == *(int *)(iVar23 + uVar26 * 4)) {
    iVar18 = local_428[1] + 1;
    iVar19 = local_428[0];
  }
  else {
    iVar19 = FUN_0024f1f8(param_1,iVar19,local_428[2],param_6,param_7,param_4,param_3,uVar24,uVar16,
                          param_8);
    *(int *)(iVar23 + uVar26 * 4) = iVar18;
    *(int *)(iVar17 + uVar26 * 4) = iVar19;
    iVar18 = *param_2;
    local_428[2] = param_2[1];
    local_428[1] = iVar18 + -1;
    iVar19 = param_5 * ((uint)*(byte *)(iVar2 + ((local_428[1] << iVar15) - iVar4)) +
                       (uint)*(byte *)(iVar2 + ((local_428[2] << iVar15) - iVar5))) + iVar19;
    iVar3 = local_428[2] << 0xb;
    if (iVar19 < local_428[0]) {
      iVar20 = local_428[2] << 3;
      *param_2 = local_428[1];
    }
    else {
      iVar20 = local_428[2] << 3;
      iVar18 = iVar18 + 1;
      local_428[1] = iVar18;
      iVar19 = local_428[0];
    }
  }
  uVar26 = iVar18 + iVar20 & 0x3f;
  iVar3 = iVar3 + iVar18 + uVar6;
  if (iVar3 != *(int *)(iVar23 + uVar26 * 4)) {
    iVar18 = FUN_0024f1f8(param_1,iVar18,local_428[2],param_6,param_7,param_4,param_3,uVar24,uVar16,
                          param_8);
    *(int *)(iVar23 + uVar26 * 4) = iVar3;
    *(int *)(iVar17 + uVar26 * 4) = iVar18;
    local_428[2] = param_2[1];
    iVar3 = *param_2 + 1;
    iVar18 = param_5 * ((uint)*(byte *)(iVar2 + ((iVar3 << iVar15) - iVar4)) +
                       (uint)*(byte *)(iVar2 + ((local_428[2] << iVar15) - iVar5))) + iVar18;
    local_428[1] = *param_2;
    if (iVar18 < iVar19) {
      *param_2 = iVar3;
      local_428[1] = iVar3;
      iVar19 = iVar18;
    }
  }
  iVar3 = local_428[2] + -1;
  iVar18 = local_428[1] + iVar3 * 0x800 + uVar6;
  uVar26 = local_428[1] + iVar3 * 8 & 0x3f;
  if (iVar18 != *(int *)(iVar23 + uVar26 * 4)) {
    iVar3 = FUN_0024f1f8(param_1,local_428[1],iVar3,param_6,param_7,param_4,param_3,uVar24,uVar16,
                         param_8);
    *(int *)(iVar23 + uVar26 * 4) = iVar18;
    *(int *)(iVar17 + uVar26 * 4) = iVar3;
    local_428[1] = *param_2;
    local_428[2] = param_2[1];
    iVar3 = param_5 * ((uint)*(byte *)(iVar2 + ((local_428[1] << iVar15) - iVar4)) +
                      (uint)*(byte *)(iVar2 + ((local_428[2] + -1 << iVar15) - iVar5))) + iVar3;
    if (iVar3 < iVar19) {
      param_2[1] = local_428[2] + -1;
      iVar19 = iVar3;
      goto LAB_0025304e;
    }
  }
  local_428[2] = local_428[2] + 1;
LAB_0025304e:
  uVar26 = local_428[1] + local_428[2] * 8 & 0x3f;
  iVar3 = local_428[1] + local_428[2] * 0x800 + uVar6;
  if (iVar3 != *(int *)(iVar23 + uVar26 * 4)) {
    iVar18 = FUN_0024f1f8(param_1,local_428[1],local_428[2],param_6,param_7,param_4,param_3,uVar24,
                          uVar16,param_8);
    *(int *)(iVar23 + uVar26 * 4) = iVar3;
    *(int *)(iVar17 + uVar26 * 4) = iVar18;
    iVar18 = param_5 * ((uint)*(byte *)(iVar2 + ((param_2[1] + 1 << iVar15) - iVar5)) +
                       (uint)*(byte *)(iVar2 + ((*param_2 << iVar15) - iVar4))) + iVar18;
    if (iVar18 < iVar19) {
      param_2[1] = param_2[1] + 1;
      iVar19 = iVar18;
    }
  }
  return iVar19;
}
