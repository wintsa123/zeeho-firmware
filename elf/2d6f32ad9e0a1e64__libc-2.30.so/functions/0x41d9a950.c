// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strlen、FUN_41da2f60、VectorShiftRight，操作全局量 LAB_41d9a960、LAB_41d9a986，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d9a950
// 地址：0x41d9a950
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong FUN_41d9a950(byte *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  bool bVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar20;
  ulonglong uVar21;
  byte *local_54;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  int local_3c;
  int local_38;
  int iStack_34;

  if (param_4 == 0) {
LAB_41d9a960:
    pbVar11 = (byte *)0x0;
    local_54 = pbVar11;
  }
  else {
    pbVar11 = *(byte **)(*(int *)(param_5 + 4) + 0x2c);
    if (0xfd < (byte)(*pbVar11 - 1)) goto LAB_41d9a960;
    local_54 = *(byte **)(*(int *)(param_5 + 4) + 0x28);
    if (*local_54 == 0) {
      local_54 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
    }
  }
  if (param_3 == 1 || 0x24 < param_3) {
    uVar2 = 0;
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar5 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x16;
    goto LAB_41d9a986;
  }
  uVar6 = (uint)*param_1;
  uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar6 * 2);
  pbVar13 = param_1;
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar13 = pbVar13 + 1;
    uVar6 = (uint)*pbVar13;
    uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar6 * 2);
  }
  if (uVar6 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41d9acc2;
  }
  if (uVar6 == 0x2d) {
    pbVar13 = pbVar13 + 1;
    local_3c = 1;
  }
  else {
    if (uVar6 == 0x2b) {
      pbVar13 = pbVar13 + 1;
    }
    local_3c = 0;
  }
  uVar6 = (uint)*pbVar13;
  pbVar4 = pbVar11;
  if (uVar6 == 0x30) {
    if ((param_3 & 0xffffffef) == 0) {
      pbVar12 = (byte *)0x0;
      if (*(int *)(&DAT_41e31a8c + (uint)pbVar13[1] * 4) == 0x58) {
        uVar6 = (uint)pbVar13[2];
        local_50 = 0xffffffff;
        uStack_4c = 0xfffffff;
        pbVar13 = pbVar13 + 2;
        local_40 = 0xf;
        iVar10 = 0xe;
        param_3 = 0x10;
        pbVar4 = pbVar12;
        goto LAB_41d9a9f6;
      }
      if (param_3 == 0) {
        param_3 = 8;
        uVar16 = 0x1fffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0x1fffffff;
        local_40 = 7;
        pbVar11 = pbVar12;
        pbVar4 = pbVar12;
        goto LAB_41d9aa10;
      }
    }
    if (param_3 != 10) {
      iVar10 = (param_3 - 2) * 8;
      local_40 = (uint)(byte)(&DAT_41e3e2b6)[param_3];
      local_50 = *(uint *)(&DAT_41e3e2e0 + iVar10);
      uStack_4c = *(uint *)(&DAT_41e3e2e4 + iVar10);
      uVar16 = *(uint *)(&DAT_41e3e22c + (param_3 - 2) * 4);
      pbVar11 = (byte *)0x0;
      pbVar4 = (byte *)0x0;
      goto LAB_41d9aa10;
    }
    if (pbVar11 == (byte *)0x0) {
      local_50 = 0x99999999;
      uStack_4c = 0x19999999;
      uVar16 = 0x19999999;
      local_40 = 5;
      goto LAB_41d9aa10;
    }
LAB_41d9ad62:
    pbVar4 = (byte *)strlen((char *)local_54);
    if (pbVar4 == (byte *)0x0) goto LAB_41d9aca2;
    pbVar3 = local_54 + -1;
    uVar16 = uVar6;
    pbVar17 = pbVar3;
    pbVar12 = pbVar13;
    while (pbVar17 = pbVar17 + 1, *pbVar17 == uVar16) {
      if (pbVar17 == pbVar3 + (int)pbVar4) goto LAB_41d9aca2;
      pbVar12 = pbVar12 + 1;
      uVar16 = (uint)*pbVar12;
    }
    pbVar12 = pbVar13;
    if (uVar6 != 0) {
      pbVar17 = pbVar13 + -1 + (int)pbVar4;
      iVar10 = -(int)pbVar13;
      do {
        if (9 < uVar6 - 0x30) {
          pbVar9 = pbVar12 + -1;
          pbVar8 = pbVar3;
          do {
            pbVar8 = pbVar8 + 1;
            pbVar15 = pbVar9 + iVar10 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar8 != *pbVar9) {
              if ((pbVar15 < pbVar4) &&
                 ((-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar6 * 2) << 0x15) ||
                  (0x40 < *(int *)(&DAT_41e31a8c + (short)uVar6 * 4))))) goto LAB_41d9ae00;
              break;
            }
          } while (pbVar9 != pbVar17);
        }
        pbVar12 = pbVar12 + 1;
        uVar6 = (uint)*pbVar12;
        pbVar17 = pbVar17 + 1;
        iVar10 = iVar10 + -1;
      } while (uVar6 != 0);
    }
LAB_41d9ae00:
    pbVar12 = (byte *)FUN_41da2f60(pbVar13,pbVar12,local_54,pbVar11);
    uVar6 = (uint)*pbVar13;
    local_50 = 0x99999999;
    uStack_4c = 0x19999999;
    iVar10 = 8;
    local_40 = 5;
    param_3 = 10;
  }
  else if ((param_3 == 0) || (param_3 == 10)) {
    if (pbVar11 != (byte *)0x0) goto LAB_41d9ad62;
    local_50 = 0x99999999;
    uStack_4c = 0x19999999;
    iVar10 = 8;
    local_40 = 5;
    param_3 = 10;
    pbVar12 = pbVar11;
  }
  else {
    iVar10 = param_3 - 2;
    pbVar12 = (byte *)0x0;
    local_40 = (uint)(byte)(&DAT_41e3e2b6)[param_3];
    local_50 = *(uint *)(&DAT_41e3e2e0 + iVar10 * 8);
    uStack_4c = *(uint *)(&DAT_41e3e2e4 + iVar10 * 8);
    pbVar4 = (byte *)0x0;
  }
LAB_41d9a9f6:
  uVar16 = *(uint *)(&DAT_41e3e22c + iVar10 * 4);
  pbVar11 = pbVar12;
  if (uVar6 != 0 && pbVar12 != pbVar13) {
LAB_41d9aa10:
    uVar14 = 0;
    pbVar12 = pbVar13;
LAB_41d9aa54:
    uVar7 = uVar6 - 0x30 & 0xff;
    if (9 < uVar7) {
      if (pbVar4 != (byte *)0x0) {
        pbVar3 = pbVar12 + -1;
        pbVar17 = local_54 + -1;
        pbVar8 = (byte *)0x0;
        do {
          pbVar17 = pbVar17 + 1;
          pbVar3 = pbVar3 + 1;
          if (*pbVar17 != *pbVar3) {
            if (pbVar4 != pbVar8) goto LAB_41d9aa28;
            break;
          }
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 != pbVar4);
        pbVar12 = pbVar12 + (int)pbVar4;
        uVar6 = (uint)*pbVar12;
        if (!(pbVar12 != pbVar11 && uVar6 != 0)) goto LAB_41d9aa8e;
        goto LAB_41d9aa54;
      }
LAB_41d9aa28:
      if (-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar6 * 2) << 0x15))
      goto LAB_41d9aa8e;
      uVar7 = (uint)(byte)((&DAT_41e31a8c)[(short)uVar6 * 4] - 0x37);
    }
    if ((int)uVar7 < (int)param_3) {
      if (uVar14 < uVar16) goto code_r0x41d9aa44;
      uVar20 = VectorShiftRight(CONCAT44(uVar14,uVar14),0x20);
      bVar18 = false;
      uVar21 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
LAB_41d9abc0:
      local_38 = (int)uVar21;
      iStack_34 = (int)(uVar21 >> 0x20);
      pbVar17 = pbVar12 + 1;
      uVar6 = (uint)pbVar12[1];
      uVar20 = (uVar20 & 0xffffffff) * (uVar21 & 0xffffffff) +
               CONCAT44(local_38 * (int)(uVar20 >> 0x20) + (int)uVar20 * iStack_34,uVar7);
      uVar16 = (uint)(uVar20 >> 0x20);
      if (uVar6 != 0 && pbVar11 != pbVar17) {
        pbVar3 = pbVar12;
        pbVar12 = pbVar17;
        do {
          uVar7 = uVar6 - 0x30 & 0xff;
          if (uVar7 < 10) {
LAB_41d9ac04:
            if ((int)param_3 <= (int)uVar7) {
LAB_41d9ae26:
              pbVar17 = pbVar12;
              break;
            }
            bVar19 = uVar16 <= uStack_4c;
            if (uStack_4c == uVar16) {
              bVar19 = (uint)uVar20 <= local_50;
            }
            if (bVar19) {
              if (uVar20 == CONCAT44(uStack_4c,local_50)) {
                uVar6 = 1;
              }
              if (uVar20 != CONCAT44(uStack_4c,local_50)) {
                uVar6 = 0;
              }
              if (local_40 < uVar7) {
                uVar6 = uVar6 & 1;
              }
              else {
                uVar6 = 0;
              }
              if (uVar6 == 0) goto LAB_41d9abc0;
            }
            bVar18 = true;
            pbVar3 = pbVar12;
          }
          else {
            if (pbVar4 == (byte *)0x0) {
LAB_41d9abec:
              uVar6 = (uint)(short)uVar6;
              if ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar6 * 2) << 0x15) < 0) {
                uVar7 = (uint)(byte)((&DAT_41e31a8c)[uVar6 * 4] - 0x37);
                goto LAB_41d9ac04;
              }
              goto LAB_41d9ae26;
            }
            pbVar8 = pbVar12 + -1;
            pbVar17 = local_54 + -1;
            pbVar9 = (byte *)0x0;
            do {
              pbVar17 = pbVar17 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar17 != *pbVar8) {
                if (pbVar4 != pbVar9) goto LAB_41d9abec;
                break;
              }
              pbVar9 = pbVar9 + 1;
            } while (pbVar9 != pbVar4);
            pbVar3 = pbVar3 + (int)pbVar4;
          }
          uVar6 = (uint)pbVar3[1];
          pbVar12 = pbVar3 + 1;
          if (pbVar12 == pbVar11 || uVar6 == 0) {
            pbVar17 = pbVar12;
            break;
          }
        } while( true );
      }
      goto LAB_41d9aaa0;
    }
    goto LAB_41d9aa8e;
  }
  goto LAB_41d9aca2;
code_r0x41d9aa44:
  uVar6 = (uint)pbVar12[1];
  pbVar12 = pbVar12 + 1;
  uVar14 = uVar14 * param_3 + uVar7;
  if (pbVar12 == pbVar11 || uVar6 == 0) goto LAB_41d9aa8e;
  goto LAB_41d9aa54;
LAB_41d9aa8e:
  bVar18 = false;
  uVar20 = VectorShiftRight(CONCAT44(uVar14,uVar14),0x20);
  pbVar17 = pbVar12;
LAB_41d9aaa0:
  uVar16 = (uint)(uVar20 >> 0x20);
  uVar6 = (uint)uVar20;
  if (pbVar17 != pbVar13) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar17;
    }
    if (!bVar18) {
      uVar14 = (local_3c != 0) + 0x7fffffff;
      bVar18 = uVar16 <= uVar14;
      if (uVar14 == uVar16) {
        bVar18 = uVar6 <= local_3c - 1U;
      }
      if (bVar18) {
        if (local_3c != 0) {
          uVar20 = CONCAT44(-uVar16 - (uint)(uVar6 != 0),-uVar6);
        }
        return uVar20;
      }
    }
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
    uVar5 = 0x7fffffff;
    if (local_3c != 0) {
      uVar2 = 0;
      uVar5 = 0x80000000;
    }
    goto LAB_41d9a986;
  }
LAB_41d9aca2:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if ((((int)pbVar13 - (int)param_1 < 2) ||
      (*(int *)(&DAT_41e31a8c + (uint)pbVar13[-1] * 4) != 0x58)) || (pbVar13[-2] != 0x30)) {
LAB_41d9acc2:
    *param_2 = param_1;
    return 0;
  }
  uVar2 = 0;
  uVar5 = 0;
  *param_2 = pbVar13 + -1;
LAB_41d9a986:
  return CONCAT44(uVar5,uVar2);
}
