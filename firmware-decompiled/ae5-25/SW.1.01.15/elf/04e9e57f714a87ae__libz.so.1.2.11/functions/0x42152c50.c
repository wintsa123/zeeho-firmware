// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4215ae44、FUN_4215af40、memcpy、adler32、crc32，操作全局量 LAB_42152c7a、LAB_42152edc，根据条件分支处理，包含循环遍历。
// 名称：FUN_42152c50
// 地址：0x42152c50
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_42152c50(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  uint __n_00;
  uint uVar15;
  size_t __n_01;
  uint *puVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;

  piVar14 = (int *)*param_1;
  uVar5 = piVar14[1];
  uVar10 = param_1[3] - 5U;
  if ((uint)param_1[0xb] <= param_1[3] - 5U) {
    uVar10 = param_1[0xb];
  }
  uVar9 = uVar5;
LAB_42152c7a:
  do {
    uVar12 = param_1[0x5af] + 0x2a >> 3;
    if ((uint)piVar14[4] < uVar12) {
LAB_42152edc:
      bVar19 = false;
      __n_01 = uVar5 - uVar9;
      if (__n_01 != 0) goto LAB_42152db8;
      uVar10 = param_1[0x1b];
      goto LAB_42152dfe;
    }
    uVar12 = piVar14[4] - uVar12;
    __n_00 = param_1[0x1b] - param_1[0x17];
    uVar15 = __n_00 + uVar9;
    uVar4 = 0xffff;
    if (uVar15 < 0xffff) {
      uVar4 = uVar15;
    }
    if (uVar4 <= uVar12) {
      uVar12 = uVar4;
    }
    if ((uVar12 < uVar10) && ((param_2 == 0 || uVar12 != uVar15) || uVar12 == 0 && param_2 != 4))
    goto LAB_42152edc;
    bVar19 = param_2 == 4;
    bVar20 = uVar12 == uVar15;
    FUN_4215ae44(param_1,0,0,bVar19 && bVar20);
    bVar1 = (byte)(uVar12 >> 8);
    *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar12;
    *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
    *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar12;
    *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
    iVar17 = *param_1;
    iVar18 = *(int *)(iVar17 + 0x1c);
    FUN_4215af40(iVar18);
    uVar9 = *(uint *)(iVar17 + 0x10);
    if (*(uint *)(iVar18 + 0x14) <= *(uint *)(iVar17 + 0x10)) {
      uVar9 = *(uint *)(iVar18 + 0x14);
    }
    if (uVar9 != 0) {
      memcpy(*(void **)(iVar17 + 0xc),*(void **)(iVar18 + 0x10),uVar9);
      iVar7 = *(int *)(iVar17 + 0x14);
      iVar6 = *(int *)(iVar18 + 0x14) - uVar9;
      iVar8 = *(int *)(iVar18 + 0x10);
      *(uint *)(iVar17 + 0xc) = *(int *)(iVar17 + 0xc) + uVar9;
      iVar2 = *(int *)(iVar17 + 0x10);
      *(uint *)(iVar18 + 0x10) = iVar8 + uVar9;
      *(uint *)(iVar17 + 0x10) = iVar2 - uVar9;
      *(uint *)(iVar17 + 0x14) = iVar7 + uVar9;
      *(int *)(iVar18 + 0x14) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar18 + 8);
      }
    }
    if (__n_00 == 0) {
      piVar14 = (int *)*param_1;
    }
    else {
      if (uVar12 <= __n_00) {
        __n_00 = uVar12;
      }
      uVar12 = uVar12 - __n_00;
      memcpy(*(void **)(*param_1 + 0xc),(void *)(param_1[0xe] + param_1[0x17]),__n_00);
      piVar14 = (int *)*param_1;
      iVar17 = param_1[0x17];
      piVar14[3] = piVar14[3] + __n_00;
      piVar14[4] = piVar14[4] - __n_00;
      piVar14[5] = __n_00 + piVar14[5];
      param_1[0x17] = iVar17 + __n_00;
    }
    uVar9 = piVar14[1];
    if (uVar12 != 0) {
      pvVar3 = (void *)piVar14[3];
      uVar4 = uVar12;
      if (uVar9 <= uVar12) {
        uVar4 = uVar9;
      }
      if (uVar4 != 0) {
        piVar14[1] = uVar9 - uVar4;
        memcpy(pvVar3,(void *)*piVar14,uVar4);
        if (*(int *)(piVar14[7] + 0x18) == 1) {
          iVar17 = adler32(piVar14[0xc],pvVar3);
          piVar14[0xc] = iVar17;
        }
        else if (*(int *)(piVar14[7] + 0x18) == 2) {
          iVar17 = crc32(piVar14[0xc],pvVar3);
          piVar14[0xc] = iVar17;
        }
        *piVar14 = *piVar14 + uVar4;
        piVar14[2] = uVar4 + piVar14[2];
        piVar14 = (int *)*param_1;
        pvVar3 = (void *)piVar14[3];
        uVar9 = piVar14[1];
      }
      piVar14[3] = (int)pvVar3 + uVar12;
      piVar14[4] = piVar14[4] - uVar12;
      piVar14[5] = uVar12 + piVar14[5];
      if (bVar19 && bVar20) break;
      goto LAB_42152c7a;
    }
  } while (!bVar19 || !bVar20);
  bVar19 = true;
  __n_01 = uVar5 - uVar9;
  if (__n_01 == 0) {
    uVar10 = param_1[0x1b];
  }
  else {
LAB_42152db8:
    __n = param_1[0xb];
    if (__n_01 < __n) {
      iVar17 = param_1[0x1b];
      if ((uint)(param_1[0xf] - iVar17) <= __n_01) {
        param_1[0x1b] = iVar17 - __n;
        memcpy((void *)param_1[0xe],(void *)(__n + param_1[0xe]),iVar17 - __n);
        iVar17 = param_1[0x1b];
        if ((uint)param_1[0x5ac] < 2) {
          piVar14 = (int *)*param_1;
          param_1[0x5ac] = param_1[0x5ac] + 1;
        }
        else {
          piVar14 = (int *)*param_1;
        }
      }
      memcpy((void *)(param_1[0xe] + iVar17),(void *)(*piVar14 + (uVar9 - uVar5)),__n_01);
      uVar5 = param_1[0xb];
      iVar17 = param_1[0x1b];
      param_1[0x1b] = iVar17 + __n_01;
      uVar10 = iVar17 + __n_01;
    }
    else {
      iVar17 = *piVar14;
      param_1[0x5ac] = 2;
      memcpy((void *)param_1[0xe],(void *)(iVar17 - __n),__n);
      uVar5 = param_1[0xb];
      param_1[0x1b] = uVar5;
      uVar10 = uVar5;
    }
    param_1[0x17] = uVar10;
    uVar5 = uVar5 - param_1[0x5ad];
    if (__n_01 < uVar5) {
      uVar5 = __n_01;
    }
    param_1[0x5ad] = param_1[0x5ad] + uVar5;
  }
LAB_42152dfe:
  puVar16 = (uint *)(param_1 + 0x5b0);
  if (*puVar16 < uVar10) {
    *puVar16 = uVar10;
  }
  if (bVar19) {
    return 3;
  }
  piVar14 = (int *)*param_1;
  uVar5 = piVar14[1];
  if (((param_2 & 0xfffffffb) == 0) || (uVar5 != 0)) {
    uVar9 = (param_1[0xf] + -1) - uVar10;
    if (uVar9 < uVar5) {
      iVar17 = param_1[0xb];
      if (param_1[0x17] < iVar17) goto LAB_42152efe;
      param_1[0x1b] = uVar10 - iVar17;
      param_1[0x17] = param_1[0x17] - iVar17;
      memcpy((void *)param_1[0xe],(void *)(param_1[0xe] + iVar17),uVar10 - iVar17);
      piVar14 = (int *)*param_1;
      if ((uint)param_1[0x5ac] < 2) {
        param_1[0x5ac] = param_1[0x5ac] + 1;
      }
      uVar5 = piVar14[1];
      uVar10 = param_1[0x1b];
      uVar12 = uVar9 + param_1[0xb];
      if (uVar5 <= uVar9 + param_1[0xb]) {
        uVar12 = uVar5;
      }
    }
    else {
LAB_42152efe:
      uVar12 = uVar9;
      if (uVar5 <= uVar9) {
        uVar12 = uVar5;
      }
    }
    if (uVar12 == 0) {
      uVar5 = param_1[0x17];
    }
    else {
      uVar9 = uVar12;
      if (uVar5 <= uVar12) {
        uVar9 = uVar5;
      }
      if (uVar9 == 0) {
        uVar10 = uVar10 + uVar12;
        uVar5 = param_1[0x17];
        param_1[0x1b] = uVar10;
      }
      else {
        iVar17 = param_1[0xe];
        piVar14[1] = uVar5 - uVar9;
        pvVar3 = memcpy((void *)(uVar10 + iVar17),(void *)*piVar14,uVar9);
        if (*(int *)(piVar14[7] + 0x18) == 1) {
          iVar17 = adler32(piVar14[0xc],pvVar3,uVar9);
          piVar14[0xc] = iVar17;
        }
        else if (*(int *)(piVar14[7] + 0x18) == 2) {
          iVar17 = crc32(piVar14[0xc],pvVar3,uVar9);
          piVar14[0xc] = iVar17;
        }
        uVar10 = param_1[0x1b] + uVar12;
        *piVar14 = *piVar14 + uVar9;
        piVar14[2] = piVar14[2] + uVar9;
        uVar5 = param_1[0x17];
        param_1[0x1b] = uVar10;
      }
    }
  }
  else {
    uVar5 = param_1[0x17];
    if (uVar10 == uVar5) {
      return 1;
    }
  }
  if (*puVar16 < uVar10) {
    *puVar16 = uVar10;
  }
  uVar9 = param_1[3] - (param_1[0x5af] + 0x2a >> 3);
  uVar10 = uVar10 - uVar5;
  if (0xfffe < uVar9) {
    uVar9 = 0xffff;
  }
  uVar12 = param_1[0xb];
  if (uVar9 <= (uint)param_1[0xb]) {
    uVar12 = uVar9;
  }
  uVar4 = uVar9;
  if (uVar10 < uVar12) {
    if (param_2 == 0 || uVar10 == 0 && param_2 != 4) {
      return 0;
    }
    bVar19 = uVar9 == uVar10;
    if (uVar10 <= uVar9) {
      bVar19 = *(int *)(*param_1 + 4) == 0;
    }
    if (!bVar19) {
      return 0;
    }
    if (uVar10 <= uVar9) {
      uVar4 = uVar10;
    }
    if (param_2 == 4) {
LAB_421530d6:
      iVar17 = 1;
      goto LAB_42152f9c;
    }
  }
  else {
    if (uVar10 <= uVar9) {
      uVar4 = uVar10;
    }
    if (param_2 == 4) {
      bVar19 = uVar9 == uVar10;
      if (uVar10 <= uVar9) {
        bVar19 = *(int *)(*param_1 + 4) == 0;
      }
      if (bVar19) goto LAB_421530d6;
    }
  }
  iVar17 = 0;
LAB_42152f9c:
  FUN_4215ae44(param_1,uVar5 + param_1[0xe],uVar4,iVar17);
  iVar18 = *param_1;
  iVar2 = *(int *)(iVar18 + 0x1c);
  param_1[0x17] = param_1[0x17] + uVar4;
  FUN_4215af40(iVar2);
  uVar10 = *(uint *)(iVar2 + 0x14);
  if (*(uint *)(iVar18 + 0x10) <= *(uint *)(iVar2 + 0x14)) {
    uVar10 = *(uint *)(iVar18 + 0x10);
  }
  if (uVar10 != 0) {
    memcpy(*(void **)(iVar18 + 0xc),*(void **)(iVar2 + 0x10),uVar10);
    iVar8 = *(int *)(iVar2 + 0x10);
    iVar6 = *(int *)(iVar2 + 0x14) - uVar10;
    iVar11 = *(int *)(iVar18 + 0x14);
    *(uint *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) + uVar10;
    iVar7 = *(int *)(iVar18 + 0x10);
    *(uint *)(iVar2 + 0x10) = iVar8 + uVar10;
    *(uint *)(iVar18 + 0x10) = iVar7 - uVar10;
    *(uint *)(iVar18 + 0x14) = iVar11 + uVar10;
    *(int *)(iVar2 + 0x14) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  uVar13 = 0;
  if (iVar17 != 0) {
    uVar13 = 2;
  }
  return uVar13;
}
