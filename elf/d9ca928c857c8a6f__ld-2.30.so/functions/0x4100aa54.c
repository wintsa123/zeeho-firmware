// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __tunable_get_val、FUN_41012980、FUN_4100fbcc、FUN_41010b3c、malloc，使用字符串 "m == cnt"，并访问全局量 DAT_41028940，根据条件分支处理。
// 名称：FUN_4100aa54
// 地址：0x4100aa54
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint ***** FUN_4100aa54(uint ****param_1,uint ****param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint ****ppppuVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  sbyte *psVar8;
  uint *****pppppuVar9;
  uint *****pppppuVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *****pppppuVar14;
  sbyte *psVar15;
  uint ****ppppuVar16;
  uint *****pppppuVar17;
  uint *****pppppuVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint *****local_68 [3];
  uint ****local_5c;
  uint ****local_58;
  uint uStack_54;
  uint *****local_50;
  uint uStack_4c;
  uint ****local_48;
  uint ****local_44;
  uint *****local_40;
  uint uStack_3c;
  uint ****local_38;
  uint uStack_34;
  uint ****local_30;
  uint uStack_2c;

  local_5c = (uint ****)&local_30;
  local_68[1] = (uint *****)param_4;
  local_68[2] = (uint *****)param_3;
  local_48 = param_2;
  local_44 = param_1;
  __tunable_get_val(0xd,local_5c,0);
  pppppuVar17 = (uint *****)(uint)(param_1 != (uint ****)0x0);
  local_58 = local_30;
  uStack_54 = uStack_2c;
  local_38 = (uint ****)((uint)local_30 & (uint)DAT_41028940);
  uStack_34 = uStack_2c & DAT_41028944;
  local_50 = DAT_41028940;
  uStack_4c = DAT_41028944;
  if (local_38 != (uint ****)0x0 || uStack_34 != 0) {
    uVar20 = 0;
    do {
      uVar11 = uVar20 + 1;
      uVar13 = uVar20 - 0x1f;
      iVar5 = 1 << (uVar11 & 0xff);
      if ((((uint)local_38 >> (uVar20 & 0xff) | uStack_34 << (0x20 - uVar20 & 0xff) |
           uStack_34 >> (uVar20 - 0x20 & 0xff)) & 1) != 0) {
        pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
      }
      uVar20 = uVar11;
    } while ((-(0 << (uVar11 & 0xff) | 1 << (uVar13 & 0xff) | 1U >> (0x20 - uVar11 & 0xff)) -
              (uint)(iVar5 != 0) & uStack_34) != 0 || (-iVar5 & (uint)local_38) != 0);
  }
  if (DAT_41028a80 == (int *)0x0) {
    pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
    pppppuVar9 = (uint *****)0x1;
    pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
    pppppuVar18 = (uint *****)0x0;
    pppppuVar10 = (uint *****)0x0;
    if (uStack_34 == 0 && local_38 == (uint ****)0x0) goto LAB_4100afbe;
LAB_4100ac90:
    uVar20 = 0;
    local_40 = pppppuVar14;
    while( true ) {
      while (pppppuVar14 = local_40,
            (((uint)local_38 >> (uVar20 & 0xff) | uStack_34 << (0x20 - uVar20 & 0xff) |
             uStack_34 >> (uVar20 - 0x20 & 0xff)) & 1) == 0) {
        uVar20 = uVar20 + 1;
      }
      uVar12 = 0x20 - uVar20;
      uVar11 = uVar20 & 0xff;
      local_40[(int)pppppuVar10 * 2] = (uint ****)(&DAT_4102894c + uVar20 * 10);
      ppppuVar2 = (uint ****)FUN_41012980();
      uVar13 = uVar20 - 0x20;
      ppppuVar16 = (uint ****)(1 << (uVar20 & 0xff));
      uVar20 = uVar20 + 1;
      uVar11 = 0 << uVar11 | 1 << (uVar13 & 0xff) | 1U >> (uVar12 & 0xff);
      pppppuVar18 = (uint *****)((int)pppppuVar10 + 1);
      pppppuVar14[(int)pppppuVar10 * 2 + 1] = ppppuVar2;
      if (uVar11 == uStack_34 && ppppuVar16 == local_38) break;
      pppppuVar10 = pppppuVar18;
      local_38 = (uint ****)((uint)local_38 ^ (uint)ppppuVar16);
      uStack_34 = uStack_34 ^ uVar11;
    }
    pppppuVar9 = (uint *****)((int)pppppuVar10 + 2);
    pppppuVar10 = pppppuVar9;
    pppppuVar14 = local_40;
    if (local_44 != (uint ****)0x0) goto LAB_4100ad50;
LAB_4100afc8:
    pppppuVar10 = pppppuVar18;
  }
  else {
    piVar1 = (int *)DAT_41028a80[0x55];
    if (*(ushort *)(DAT_41028a80 + 0x57) != 0) {
      uVar20 = 0;
      local_40 = pppppuVar17;
      do {
        if (*piVar1 == 4) {
          uVar11 = piVar1[7];
          if (uVar11 < 4) {
            uVar11 = 4;
          }
          else if ((uVar11 - 4 & 0xfffffffb) != 0) goto LAB_4100ab3c;
          piVar7 = (int *)(*DAT_41028a80 + piVar1[2]);
          if (0xc < (uint)piVar1[5]) {
            uVar13 = -uVar11;
            iVar5 = 0xc - (int)piVar7;
            do {
              if (((((piVar7[2] == 2) && (*piVar7 == 4)) && ((char)piVar7[3] == 'G')) &&
                  ((*(char *)((int)piVar7 + 0xd) == 'N' && (*(char *)((int)piVar7 + 0xe) == 'U'))))
                 && (local_68[0] = (uint *****)(uint)*(byte *)((int)piVar7 + 0xf),
                    (uint *****)(uint)*(byte *)((int)piVar7 + 0xf) == (uint *****)0x0)) {
                uVar12 = piVar7[1];
                if (10 < uVar12) {
                  uVar13 = uVar11 + 0xf & uVar13;
                  uVar20 = *(uint *)((int)piVar7 + uVar13 + 4);
                  pppppuVar17 = (uint *****)((int)pppppuVar17 + *(int *)((int)piVar7 + uVar13) + 1);
                  psVar15 = (sbyte *)((int)piVar7 + uVar13 + 8);
                  pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
                  DAT_41028940 = (uint *****)((uint)DAT_41028940 | uVar20 << 0x1b);
                  DAT_41028944 = DAT_41028944 | uVar20 >> 5;
                  local_30 = (uint ****)((uint)local_30 | uVar20 << 0x1b);
                  uStack_2c = uStack_2c | uVar20 >> 5;
                  local_40 = DAT_41028940;
                  uStack_3c = DAT_41028944;
                  FUN_4100fbcc(0xd,local_5c);
                  psVar8 = psVar15 + (uVar12 - 8);
                  pppppuVar18 = local_68[0];
                  if (psVar15 < psVar8) {
                    local_40 = pppppuVar17;
                    do {
                      ppppuVar16 = (uint ****)(psVar15 + 1);
                      ppppuVar2 = (uint ****)FUN_41012980(ppppuVar16);
                      bVar21 = (1 << *psVar15 & uVar20) != 0;
                      if (bVar21) {
                        pppppuVar14[(int)pppppuVar18 * 2] = ppppuVar16;
                        pppppuVar17 = pppppuVar14 + (int)pppppuVar18 * 2;
                        pppppuVar18 = (uint *****)((int)pppppuVar18 + 1);
                      }
                      else {
                        pppppuVar17 = (uint *****)((int)local_40 + -1);
                        local_40 = pppppuVar17;
                      }
                      if (bVar21) {
                        pppppuVar17[1] = ppppuVar2;
                      }
                      psVar15 = (sbyte *)((int)ppppuVar16 + (int)ppppuVar2 + 1);
                    } while (psVar15 < psVar8);
                    pppppuVar9 = (uint *****)((int)pppppuVar18 + 1);
                    pppppuVar17 = local_40;
                  }
                  else {
                    pppppuVar9 = (uint *****)0x1;
                  }
                  goto LAB_4100ac86;
                }
              }
              else {
                uVar12 = piVar7[1];
              }
              piVar7 = (int *)((int)piVar7 +
                              (uVar12 + (uVar11 - 1) + (*piVar7 + uVar11 + 0xb & uVar13) & uVar13));
            } while ((uint)((int)piVar7 + iVar5) < (uint)piVar1[5]);
          }
        }
LAB_4100ab3c:
        uVar20 = uVar20 + 1;
        piVar1 = piVar1 + 8;
      } while (*(ushort *)(DAT_41028a80 + 0x57) != uVar20);
    }
    pppppuVar17 = (uint *****)((int)pppppuVar17 + 1);
    pppppuVar9 = (uint *****)0x1;
    pppppuVar18 = (uint *****)0x0;
    pppppuVar14 = (uint *****)(local_68 + (int)pppppuVar17 * -2);
LAB_4100ac86:
    pppppuVar10 = pppppuVar18;
    if (uStack_34 != 0 || local_38 != (uint ****)0x0) goto LAB_4100ac90;
LAB_4100afbe:
    pppppuVar10 = pppppuVar9;
    if (local_44 == (uint ****)0x0) goto LAB_4100afc8;
LAB_4100ad50:
    ppppuVar2 = local_48;
    pppppuVar14[(int)pppppuVar18 * 2] = local_44;
    pppppuVar9 = (uint *****)((int)pppppuVar10 + 1);
    pppppuVar14[(int)pppppuVar18 * 2 + 1] = ppppuVar2;
  }
  pppppuVar14[(int)pppppuVar10 * 2] = (uint ****)&DAT_41016b84;
  pppppuVar14[(int)pppppuVar10 * 2 + 1] = (uint ****)0x3;
  if (pppppuVar17 != pppppuVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("m == cnt","dl-hwcaps.c",0xb8,"_dl_important_hwcaps");
  }
  if (pppppuVar17 == (uint *****)0x1) {
    ppppuVar2 = pppppuVar14[1];
    *local_68[2] = (uint ****)0x2;
    pppppuVar17 = malloc((int)ppppuVar2 + 0x11);
    local_50 = pppppuVar17;
    if (pppppuVar17 != (uint *****)0x0) {
      ppppuVar16 = *pppppuVar14;
      pppppuVar18 = pppppuVar17 + 4;
      *pppppuVar17 = (uint ****)pppppuVar18;
      pppppuVar17[1] = (uint ****)((int)ppppuVar2 + 1);
      pppppuVar17[2] = (uint ****)pppppuVar18;
      pppppuVar17[3] = (uint ****)0x0;
      puVar3 = (undefined1 *)FUN_4101324c(pppppuVar18,ppppuVar16,ppppuVar2);
      *local_68[2] = (uint ****)0x2;
      *puVar3 = 0x2f;
      *local_68[1] = pppppuVar17[1];
      return local_50;
    }
    goto LAB_4100af94;
  }
  pppppuVar18 = (uint *****)((int)pppppuVar17 + -1);
  local_40 = (uint *****)pppppuVar14[1];
  iVar5 = (int)pppppuVar14[1] + (int)pppppuVar14[(int)pppppuVar17 * 2 + -1] + 2U;
  local_58 = (uint ****)pppppuVar18;
  local_38 = pppppuVar14[(int)pppppuVar17 * 2 + -1];
  if (pppppuVar17 < (uint *****)0x3) {
    iVar19 = 8 << ((uint)pppppuVar17 & 0xff);
    local_5c = (uint ****)(1 << ((uint)pppppuVar17 & 0xff));
    *local_68[2] = local_5c;
    local_50 = malloc(iVar19 + iVar5);
    if (local_50 == (uint *****)0x0) goto LAB_4100af94;
    ppppuVar2 = (uint ****)((int)local_50 + iVar19);
    *local_50 = ppppuVar2;
    local_50[2] = ppppuVar2;
    if (pppppuVar17 != (uint *****)0x2) {
      local_48 = (uint ****)((int)pppppuVar17 + -2);
      goto LAB_4100adda;
    }
    puVar3 = (undefined1 *)FUN_4101324c(ppppuVar2,pppppuVar14[2],pppppuVar14[3]);
    ppppuVar2 = *pppppuVar14;
    uVar20 = 4;
    *puVar3 = 0x2f;
    puVar3 = (undefined1 *)FUN_4101324c(puVar3 + 1,ppppuVar2,local_40);
    *puVar3 = 0x2f;
  }
  else {
    iVar5 = iVar5 * 2;
    ppppuVar2 = (uint ****)0x0;
    local_48 = (uint ****)((int)pppppuVar17 + -2);
    do {
      iVar19 = (int)ppppuVar2 * 2;
      ppppuVar2 = (uint ****)((int)ppppuVar2 + 1);
      iVar5 = (int)pppppuVar14[iVar19 + 3] + iVar5 + 1;
    } while ((uint ****)((int)pppppuVar17 + -2) != ppppuVar2);
    if ((pppppuVar17 != (uint *****)0x3) &&
       (((uint *****)0x1f < pppppuVar17 || (iVar5 + 0x40U >> (0x23U - (int)pppppuVar17 & 0xff) != 0)
        ))) {
LAB_4100af94:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,0,0,"cannot create capability list");
    }
    iVar19 = 8 << ((uint)pppppuVar17 & 0xff);
    local_5c = (uint ****)(1 << ((uint)pppppuVar17 & 0xff));
    *local_68[2] = local_5c;
    local_50 = malloc((iVar5 << ((uint)((int)pppppuVar17 + -3) & 0xff)) + iVar19);
    if (local_50 == (uint *****)0x0) goto LAB_4100af94;
    ppppuVar2 = (uint ****)((int)local_50 + iVar19);
    *local_50 = ppppuVar2;
    local_50[2] = ppppuVar2;
LAB_4100adda:
    uVar20 = 1 << ((uint)pppppuVar18 & 0xff);
    local_68[2] = pppppuVar17;
    local_68[0] = pppppuVar18;
    local_44 = pppppuVar14[(int)pppppuVar17 * 2 + -2];
    ppppuVar16 = *pppppuVar14;
    do {
      uVar20 = uVar20 - 2;
      puVar3 = (undefined1 *)FUN_4101324c(ppppuVar2,local_44,local_38);
      puVar4 = puVar3 + 1;
      *puVar3 = 0x2f;
      ppppuVar2 = local_48;
      do {
        while ((1 << ((uint)ppppuVar2 & 0xff) & uVar20) != 0) {
          puVar3 = (undefined1 *)
                   FUN_4101324c(puVar4,pppppuVar14[(int)ppppuVar2 * 2],
                                pppppuVar14[(int)ppppuVar2 * 2 + 1]);
          ppppuVar2 = (uint ****)((int)ppppuVar2 + -1);
          puVar4 = puVar3 + 1;
          *puVar3 = 0x2f;
          if (ppppuVar2 == (uint ****)0x0) goto LAB_4100ae30;
        }
        ppppuVar2 = (uint ****)((int)ppppuVar2 + -1);
      } while (ppppuVar2 != (uint ****)0x0);
LAB_4100ae30:
      puVar3 = (undefined1 *)FUN_4101324c(puVar4,ppppuVar16,local_40);
      ppppuVar2 = (uint ****)(puVar3 + 1);
      *puVar3 = 0x2f;
    } while (uVar20 != 0);
    uVar20 = 1 << ((uint)local_68[2] & 0xff);
    pppppuVar18 = local_68[0];
    if (uVar20 == 0) goto LAB_4100ae70;
  }
  uVar11 = 0;
  do {
    local_50[uVar11 * 2 + 1] = (uint ****)0x0;
    uVar11 = uVar11 + 1;
  } while (uVar11 < uVar20);
LAB_4100ae70:
  while( true ) {
    if (local_5c != (uint ****)0x0) {
      ppppuVar2 = local_5c;
      pppppuVar17 = local_50;
      do {
        while( true ) {
          ppppuVar2 = (uint ****)((int)ppppuVar2 - 1);
          if ((1 << ((uint)pppppuVar18 & 0xff) & (uint)ppppuVar2) == 0) break;
          pppppuVar17[1] =
               (uint ****)((int)pppppuVar17[1] + (int)pppppuVar14[(int)pppppuVar18 * 2 + 1] + 1);
          pppppuVar17 = pppppuVar17 + 2;
        }
        pppppuVar17 = pppppuVar17 + 2;
      } while (ppppuVar2 != (uint ****)0x0);
    }
    if (pppppuVar18 == (uint *****)0x0) break;
    pppppuVar18 = (uint *****)((int)pppppuVar18 + -1);
  }
  iVar19 = (int)local_5c - 2;
  iVar5 = 1 << ((uint)local_58 & 0xff);
  pppppuVar17 = local_50 + 4;
  if (iVar19 != iVar5) {
    iVar6 = iVar19;
    pppppuVar18 = local_50 + 6;
    do {
      iVar6 = iVar6 + -1;
      if (iVar6 * -0x80000000 < 0) {
        ppppuVar2 = (uint ****)((int)pppppuVar18[-6] + (int)pppppuVar18[-5]);
      }
      else {
        ppppuVar2 = pppppuVar18[-4];
      }
      pppppuVar18[-2] = ppppuVar2;
      pppppuVar18 = pppppuVar18 + 2;
    } while (iVar6 != iVar5);
    pppppuVar17 = pppppuVar17 + (iVar19 - iVar5) * 2;
  }
  iVar19 = 0;
  do {
    pppppuVar17[iVar19 * 2] =
         (uint ****)
         ((int)local_38 +
         *(int *)((int)pppppuVar17 + iVar19 * 8 + (-8 << ((uint)local_58 & 0xff))) + 1);
    iVar19 = iVar19 + 1;
  } while (iVar5 != iVar19);
  *local_68[1] = local_50[1];
  return local_50;
}
