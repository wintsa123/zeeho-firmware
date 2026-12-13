// 功能：功能未能确认；可见对 strncmp、sprintf 的调用。
// rea decompile_all
// name: FUN_0019731c
// address: 0x19731c
// body: available
// range: 0x19731c-0x19731f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019731c(undefined1 *param_1,uint param_2,int *param_3)

{
  char *pcVar1;
  byte *pbVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long *plVar12;
  long **pplVar13;
  size_t sVar14;
  int *piVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  long **pplVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined8 *puVar28;
  long extraout_x8;
  long extraout_x9;
  byte *pbVar29;
  size_t sVar30;
  byte *pbVar31;
  uint uVar32;
  ulong uVar33;
  char *pcVar34;
  undefined1 *puVar35;
  undefined8 unaff_x23;
  undefined8 uVar36;
  undefined8 uVar37;
  ulong uVar38;
  long *plStack_90;
  long *plStack_88;
  long *plStack_80;
  int *piStack_78;
  int aiStack_70 [2];
  long lStack_68;
  long *plStack_60;
  long alStack_58 [11];
  
  if (param_3 == (int *)0x0) goto LAB_00197390;
  if (*(int *)(param_1 + 0x130) != 0) {
    return;
  }
  iVar9 = *param_3;
  iVar10 = 0;
  switch(iVar9) {
  case 0:
    lVar21 = (long)param_3[4];
    pbVar29 = *(byte **)(param_3 + 2);
    if ((param_2 >> 2 & 1) == 0) {
      if (lVar21 != 0) {
        lVar19 = 0;
        lVar17 = *(long *)(param_1 + 0x100);
        do {
          bVar8 = pbVar29[lVar19];
          if (lVar17 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar23 = 1;
            lVar17 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar23 = lVar17 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar23;
          lVar19 = lVar19 + 1;
          param_1[lVar17] = bVar8;
          param_1[0x108] = bVar8;
          lVar17 = lVar23;
        } while (lVar19 != lVar21);
      }
    }
    else {
      pbVar2 = pbVar29 + lVar21;
      while (pbVar29 < pbVar2) {
        bVar8 = *pbVar29;
        if ((((3 < (long)pbVar2 - (long)pbVar29) && (bVar8 == 0x5f)) && (pbVar29[1] == 0x5f)) &&
           (pbVar29[2] == 0x55)) {
          pbVar31 = pbVar29 + 3;
          uVar25 = 0;
          if (pbVar31 < pbVar2) {
            do {
              bVar7 = *pbVar31;
              uVar32 = bVar7 - 0x30;
              if (9 < (uVar32 & 0xff)) {
                uVar32 = (uint)bVar7;
                if ((bVar7 - 0x41 & 0xff) < 6) {
                  uVar32 = uVar32 - 0x37;
                }
                else {
                  if (5 < (uVar32 - 0x61 & 0xff)) {
                    lVar21 = *(long *)(param_1 + 0x100);
                    if ((pbVar2 <= pbVar31) || (0xff < uVar25 || uVar32 != 0x5f)) goto LAB_0019988c;
                    if (lVar21 == 0xff) {
                      param_1[0xff] = 0;
                      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                      *(undefined8 *)(param_1 + 0x100) = 0;
                      lVar21 = 0;
                      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
                    }
                    *(long *)(param_1 + 0x100) = lVar21 + 1;
                    param_1[lVar21] = (char)uVar25;
                    param_1[0x108] = (char)uVar25;
                    goto LAB_001998c8;
                  }
                  uVar32 = uVar32 - 0x57;
                }
              }
              pbVar31 = pbVar31 + 1;
              uVar25 = (long)(int)uVar32 + uVar25 * 0x10;
            } while (pbVar2 != pbVar31);
          }
        }
        lVar21 = *(long *)(param_1 + 0x100);
LAB_0019988c:
        lVar19 = lVar21 + 1;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        param_1[lVar21] = bVar8;
        param_1[0x108] = bVar8;
        pbVar31 = pbVar29;
LAB_001998c8:
        pbVar29 = pbVar31 + 1;
      }
    }
    break;
  case 1:
  case 2:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    if ((param_2 >> 2 & 1) == 0) {
      puVar35 = &DAT_002355d0;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *puVar35;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar35 = puVar35 + 1;
        param_1[lVar21] = uVar6;
        param_1[0x108] = uVar6;
        lVar21 = lVar19;
      } while (puVar35 != &DAT_002355d2);
    }
    else {
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x2e;
      param_1[0x108] = 0x2e;
    }
    piVar11 = *(int **)(param_3 + 4);
    if (*piVar11 == 0x46) {
      FUN_001930e8(param_1,"{default arg#",0xd);
      FUN_00193c48(param_1,piVar11[4] + 1);
      FUN_001930e8(param_1,&DAT_002355e8,3);
      piVar11 = *(int **)(piVar11 + 2);
    }
    FUN_0019afb8(param_1,param_2,piVar11);
    break;
  case 3:
    plVar24 = *(long **)(param_3 + 2);
    uVar37 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x128) = 0;
    if (plVar24 != (long *)0x0) {
      plVar12 = *(long **)(param_1 + 0x120);
      pplVar13 = (long **)0x0;
      uVar25 = 0;
      pplVar22 = &plStack_80;
      do {
        iVar10 = (int)*plVar24;
        *pplVar22 = (long *)pplVar13;
        pplVar22[1] = plVar24;
        uVar32 = (int)uVar25 + 1;
        uVar25 = (ulong)uVar32;
        *(undefined4 *)(pplVar22 + 2) = 0;
        pplVar22[3] = plVar12;
        pplVar13 = pplVar22;
        iVar9 = FUN_00193190(iVar10);
        if (iVar9 == 0) {
          *(long ***)(param_1 + 0x128) = pplVar22;
          if (iVar10 == 4) {
            *(long ***)(param_1 + 0x120) = &plStack_90;
            plStack_90 = plVar12;
            plStack_88 = plVar24;
            goto LAB_0019a3d4;
          }
          if (iVar10 != 2) goto LAB_0019a3d4;
          piVar11 = (int *)plVar24[2];
          if ((*piVar11 == 0x46) && (piVar11 = *(int **)(piVar11 + 2), piVar11 == (int *)0x0))
          goto LAB_001989e8;
          plVar27 = &lStack_68;
          pplVar22 = &plStack_80 + uVar25 * 4;
          goto LAB_0019a3c8;
        }
        plVar24 = (long *)plVar24[1];
        if (plVar24 == (long *)0x0) {
          *(long ***)(param_1 + 0x128) = pplVar22;
          goto LAB_001989e8;
        }
        pplVar22 = pplVar22 + 4;
      } while (uVar32 != 4);
      *(long ***)(param_1 + 0x128) = pplVar13;
    }
LAB_001989e8:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 4:
    piVar11 = *(int **)(param_3 + 2);
    uVar36 = *(undefined8 *)(param_1 + 0x128);
    uVar37 = *(undefined8 *)(param_1 + 0x170);
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(int **)(param_1 + 0x170) = param_3;
    if ((((param_2 >> 2 & 1) == 0) || (*piVar11 != 0)) ||
       ((piVar11[4] != 6 || (iVar10 = strncmp(*(char **)(piVar11 + 2),"JArray",6), iVar10 != 0)))) {
      FUN_0019afb8(param_1,param_2,piVar11);
      if (param_1[0x108] == '<') {
        lVar21 = *(long *)(param_1 + 0x100);
        if (lVar21 != 0xff) {
          lVar19 = lVar21 + 1;
          *(long *)(param_1 + 0x100) = lVar19;
          param_1[lVar21] = 0x20;
          param_1[0x108] = 0x20;
          goto LAB_00198b98;
        }
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        *param_1 = 0x20;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
LAB_00199ca8:
        lVar21 = lVar19 + 1;
      }
      else {
        lVar19 = *(long *)(param_1 + 0x100);
LAB_00198b98:
        if (lVar19 != 0xff) goto LAB_00199ca8;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x3c;
      param_1[0x108] = 0x3c;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      if (param_1[0x108] == '>') {
        lVar21 = *(long *)(param_1 + 0x100);
        if (lVar21 != 0xff) {
          lVar19 = lVar21 + 1;
          *(long *)(param_1 + 0x100) = lVar19;
          param_1[lVar21] = 0x20;
          param_1[0x108] = 0x20;
          goto LAB_00198bf4;
        }
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        *param_1 = 0x20;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
LAB_00199c68:
        lVar21 = lVar19 + 1;
      }
      else {
        lVar19 = *(long *)(param_1 + 0x100);
LAB_00198bf4:
        if (lVar19 != 0xff) goto LAB_00199c68;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x3e;
      param_1[0x108] = 0x3e;
    }
    else {
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      FUN_001930e8(param_1,&LAB_002355f8,2);
    }
    *(undefined8 *)(param_1 + 0x128) = uVar36;
    *(undefined8 *)(param_1 + 0x170) = uVar37;
    break;
  case 5:
    if (*(int *)(param_1 + 0x134) == 0) {
      piVar11 = (int *)FUN_00193980(param_1,param_3 + 2);
      if ((piVar11 == (int *)0x0) ||
         (((*piVar11 == 0x2f && (-1 < *(int *)(param_1 + 0x138))) &&
          (piVar11 = (int *)FUN_00193930(piVar11,*(int *)(param_1 + 0x138),piVar11),
          piVar11 == (int *)0x0)))) goto LAB_00197390;
      puVar28 = *(undefined8 **)(param_1 + 0x120);
      *(undefined8 *)(param_1 + 0x120) = *puVar28;
      FUN_0019afb8(param_1,param_2,piVar11);
      *(undefined8 **)(param_1 + 0x120) = puVar28;
    }
    else {
      puVar35 = &DAT_00235600;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *puVar35;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar35 = puVar35 + 1;
        param_1[lVar21] = uVar6;
        param_1[0x108] = uVar6;
        lVar21 = lVar19;
      } while (puVar35 != &UNK_00235605);
      sprintf((char *)&plStack_80,"%d",(ulong)((int)*(undefined8 *)(param_3 + 2) + 1));
      sVar14 = strlen((char *)&plStack_80);
      if (sVar14 != 0) {
        sVar30 = 0;
        lVar21 = *(long *)(param_1 + 0x100);
        do {
          cVar5 = *(char *)((long)&plStack_80 + sVar30);
          if (lVar21 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar19 = 1;
            lVar21 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar19 = lVar21 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar19;
          sVar30 = sVar30 + 1;
          param_1[lVar21] = cVar5;
          param_1[0x108] = cVar5;
          lVar21 = lVar19;
        } while (sVar14 != sVar30);
      }
    }
    break;
  case 6:
    uVar25 = *(ulong *)(param_3 + 2);
    if (uVar25 == 0) {
      puVar35 = &DAT_00235850;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *puVar35;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar35 = puVar35 + 1;
        param_1[lVar21] = uVar6;
        param_1[0x108] = uVar6;
        lVar21 = lVar19;
      } while (puVar35 != &UNK_00235854);
    }
    else {
      puVar35 = &DAT_00235858;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *puVar35;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar35 = puVar35 + 1;
        param_1[lVar21] = uVar6;
        param_1[0x108] = uVar6;
        lVar21 = lVar19;
      } while (puVar35 != &UNK_0023585e);
      sprintf((char *)&plStack_80,"%d",uVar25 & 0xffffffff);
      sVar14 = strlen((char *)&plStack_80);
      lVar21 = *(long *)(param_1 + 0x100);
      if (sVar14 != 0) {
        sVar30 = 0;
        lVar19 = lVar21;
        do {
          cVar5 = *(char *)((long)&plStack_80 + sVar30);
          if (lVar19 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar21 = 1;
            lVar19 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar21 = lVar19 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar21;
          sVar30 = sVar30 + 1;
          param_1[lVar19] = cVar5;
          param_1[0x108] = cVar5;
          lVar19 = lVar21;
        } while (sVar14 != sVar30);
      }
      lVar19 = lVar21 + 1;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      param_1[lVar21] = 0x7d;
      param_1[0x108] = 0x7d;
    }
    break;
  case 7:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 8:
    lVar21 = *(long *)(param_1 + 0x100);
    if (lVar21 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar21 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21 + 1;
    param_1[lVar21] = 0x7e;
    param_1[0x108] = 0x7e;
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 9:
    pcVar34 = "vtable for ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 10:
    pcVar34 = "VTT for ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xb:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "construction vtable for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x18);
    puVar35 = &DAT_00235648;
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      uVar6 = *puVar35;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      puVar35 = puVar35 + 1;
      param_1[lVar21] = uVar6;
      param_1[0x108] = uVar6;
      lVar21 = lVar19;
    } while (puVar35 != &UNK_0023564c);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0xc:
    pcVar34 = "typeinfo for ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xd:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "typeinfo name for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x12);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xe:
    pcVar34 = "typeinfo fn for ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xf:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "non-virtual thunk to "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x15);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x10:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "virtual thunk to "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x11);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x11:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "covariant return thunk to "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x1a);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x12:
    pcVar34 = "java Class for ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x13:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "guard variable for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x13);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x14:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "TLS init function for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x16);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x15:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "TLS wrapper function for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x19);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x16:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "reference temporary #"[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x15);
    pcVar34 = " for ";
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x17:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "hidden alias for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x11);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x18:
    iVar10 = param_3[4];
    lVar21 = *(long *)(param_3 + 2);
    if ((long)iVar10 != 0) {
      lVar19 = 0;
      lVar17 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *(undefined1 *)(lVar21 + lVar19);
        if (lVar17 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar23 = 1;
          lVar17 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar23 = lVar17 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar23;
        lVar19 = lVar19 + 1;
        param_1[lVar17] = uVar6;
        param_1[0x108] = uVar6;
        lVar17 = lVar23;
      } while (iVar10 != lVar19);
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    plStack_80 = *(long **)(param_1 + 0x128);
    if (plStack_80 != (long *)0x0) {
      plVar24 = plStack_80;
      do {
        if ((int)plVar24[2] == 0) {
          if (2 < *(int *)plVar24[1] - 0x19U) {
            iVar10 = 0;
            break;
          }
          if (iVar9 == *(int *)plVar24[1]) {
            FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
            return;
          }
        }
        plVar24 = (long *)*plVar24;
      } while (plVar24 != (long *)0x0);
    }
    goto LAB_00198900;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4c:
  case 0x4e:
  case 0x4f:
    plStack_80 = *(long **)(param_1 + 0x128);
    lVar21 = 0;
LAB_0019895c:
    lStack_68 = *(long *)(param_1 + 0x120);
    *(long ***)(param_1 + 0x128) = &plStack_80;
    piStack_78 = param_3;
    if (lVar21 == 0) goto LAB_0019891c;
    goto LAB_00198920;
  case 0x23:
  case 0x24:
    iVar9 = *(int *)(param_1 + 0x134);
    piVar11 = *(int **)(param_3 + 2);
    iVar16 = *piVar11;
    if ((iVar9 == 0) && (iVar10 = 0, iVar16 == 5)) {
      uVar32 = *(uint *)(param_1 + 0x158);
      puVar28 = *(undefined8 **)(param_1 + 0x150);
      if (0 < (int)uVar32) {
        if (piVar11 == (int *)*puVar28) {
          puVar26 = puVar28;
        }
        else {
          puVar20 = puVar28 + 2;
          do {
            puVar26 = puVar20;
            if (puVar28 + 2 + (ulong)(uVar32 - 1) * 2 == puVar26) goto LAB_0019a650;
            puVar20 = puVar26 + 2;
          } while (piVar11 != (int *)*puVar26);
        }
        puVar28 = *(undefined8 **)(param_1 + 0x148);
        if (puVar28 != (undefined8 *)0x0) {
          if (piVar11 != (int *)*puVar28) {
            puVar20 = puVar28;
            do {
              puVar20 = (undefined8 *)puVar20[1];
              if (puVar20 == (undefined8 *)0x0) goto LAB_0019a760;
            } while (((int *)*puVar20 != piVar11) &&
                    ((int *)*puVar20 != param_3 || puVar28 == puVar20));
          }
          piVar11 = (int *)FUN_00193980(param_1,piVar11 + 2);
          iVar10 = iVar9;
          goto joined_r0x0019aa08;
        }
LAB_0019a760:
        unaff_x23 = *(undefined8 *)(param_1 + 0x120);
        *(undefined8 *)(param_1 + 0x120) = puVar26[1];
        piVar11 = (int *)FUN_00193980(param_1,piVar11 + 2);
        if (piVar11 != (int *)0x0) {
          iVar10 = 1;
          goto LAB_0019a780;
        }
LAB_0019ad2c:
        *(undefined8 *)(param_1 + 0x120) = unaff_x23;
LAB_00197390:
        *(undefined4 *)(param_1 + 0x130) = 1;
        return;
      }
LAB_0019a650:
      if (*(int *)(param_1 + 0x15c) <= (int)uVar32) {
LAB_0019ad40:
        *(undefined4 *)(param_1 + 0x130) = 1;
        return;
      }
      uVar25 = -(ulong)(uVar32 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar32 << 4;
      *(uint *)(param_1 + 0x158) = uVar32 + 1;
      plVar24 = *(long **)(param_1 + 0x120);
      *(int **)((long)puVar28 + uVar25) = piVar11;
      puVar28 = (undefined8 *)((long)puVar28 + uVar25 + 8);
      for (; plVar24 != (long *)0x0; plVar24 = (long *)*plVar24) {
        iVar10 = *(int *)(param_1 + 0x168);
        if (*(int *)(param_1 + 0x16c) <= iVar10) goto LAB_0019ad40;
        uVar37 = plVar24[1];
        *(int *)(param_1 + 0x168) = iVar10 + 1;
        puVar26 = (undefined8 *)(*(long *)(param_1 + 0x160) + (long)iVar10 * 0x10);
        puVar26[1] = uVar37;
        *puVar28 = puVar26;
        puVar28 = puVar26;
      }
      *puVar28 = 0;
      piVar11 = (int *)FUN_00193980(param_1,piVar11 + 2);
      iVar10 = iVar9;
joined_r0x0019aa08:
      if (piVar11 == (int *)0x0) goto LAB_00197390;
LAB_0019a780:
      iVar16 = *piVar11;
      if (iVar16 == 0x2f) {
        if (*(int *)(param_1 + 0x138) < 0) {
          plStack_80 = *(long **)(param_1 + 0x128);
          if (*param_3 == 0x2f) {
            param_3 = piVar11;
          }
          goto LAB_00198900;
        }
        piVar11 = (int *)FUN_00193930();
        if (piVar11 == (int *)0x0) {
          if (iVar10 == 0) goto LAB_00197390;
          goto LAB_0019ad2c;
        }
        iVar16 = *piVar11;
      }
    }
    plStack_80 = *(long **)(param_1 + 0x128);
    if ((iVar16 == 0x23) || (*param_3 == iVar16)) {
      param_3 = piVar11;
    }
    else if (iVar16 == 0x24) {
      lVar21 = *(long *)(piVar11 + 2);
      goto LAB_0019895c;
    }
LAB_00198900:
    lStack_68 = *(long *)(param_1 + 0x120);
    *(long ***)(param_1 + 0x128) = &plStack_80;
    piStack_78 = param_3;
LAB_0019891c:
    lVar21 = *(long *)(piStack_78 + 2);
LAB_00198920:
    piVar11 = piStack_78;
    aiStack_70[0] = 0;
    FUN_0019afb8(param_1,param_2,lVar21);
    if (aiStack_70[0] == 0) {
      FUN_0019b038(param_1,param_2,piVar11);
    }
    *(long **)(param_1 + 0x128) = plStack_80;
    if (iVar10 != 0) {
      *(undefined8 *)(param_1 + 0x120) = unaff_x23;
    }
    break;
  case 0x27:
    plVar24 = *(long **)(param_3 + 2);
    if ((param_2 >> 2 & 1) == 0) {
      lVar21 = plVar24[1];
      lVar19 = *plVar24;
      if ((long)(int)lVar21 != 0) {
        lVar17 = 0;
        lVar23 = *(long *)(param_1 + 0x100);
        do {
          uVar6 = *(undefined1 *)(lVar19 + lVar17);
          if (lVar23 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar18 = 1;
            lVar23 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar18 = lVar23 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar18;
          lVar17 = lVar17 + 1;
          param_1[lVar23] = uVar6;
          param_1[0x108] = uVar6;
          lVar23 = lVar18;
        } while ((int)lVar21 != lVar17);
      }
    }
    else {
      lVar21 = plVar24[3];
      lVar19 = plVar24[2];
      if ((long)(int)lVar21 != 0) {
        lVar17 = 0;
        lVar23 = *(long *)(param_1 + 0x100);
        do {
          uVar6 = *(undefined1 *)(lVar19 + lVar17);
          if (lVar23 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar18 = 1;
            lVar23 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar18 = lVar23 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar18;
          lVar17 = lVar17 + 1;
          param_1[lVar23] = uVar6;
          param_1[0x108] = uVar6;
          lVar23 = lVar18;
        } while ((int)lVar21 != lVar17);
      }
    }
    break;
  case 0x28:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x29:
    uVar32 = param_2 & 0xffffff9f;
    plVar24 = *(long **)(param_1 + 0x128);
    if ((param_2 >> 5 & 1) == 0) {
      if ((*(long *)(param_3 + 2) != 0) && ((param_2 >> 6 & 1) == 0)) {
        lStack_68 = *(long *)(param_1 + 0x120);
        aiStack_70[0] = 0;
        *(long ***)(param_1 + 0x128) = &plStack_80;
        plStack_80 = plVar24;
        piStack_78 = param_3;
        FUN_0019afb8(param_1,uVar32);
        *(long **)(param_1 + 0x128) = plStack_80;
        if (aiStack_70[0] != 0) {
          return;
        }
        lVar21 = *(long *)(param_1 + 0x100);
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          *(undefined8 *)(param_1 + 0x100) = 0;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar21 + 1;
        param_1[lVar21] = 0x20;
        param_1[0x108] = 0x20;
        plVar24 = *(long **)(param_1 + 0x128);
      }
      FUN_0019b7f8(param_1,uVar32,param_3 + 4,plVar24);
    }
    else {
      FUN_0019b7f8(param_1,uVar32,param_3 + 4);
      if (*(long *)(param_3 + 2) != 0) {
        FUN_0019afb8(param_1,uVar32);
      }
    }
    break;
  case 0x2a:
    lStack_68 = *(long *)(param_1 + 0x120);
    plVar24 = *(long **)(param_1 + 0x128);
    *(long ***)(param_1 + 0x128) = &plStack_80;
    aiStack_70[0] = 0;
    plStack_80 = plVar24;
    if ((plVar24 == (long *)0x0) || (2 < *(int *)plVar24[1] - 0x19U)) {
      piStack_78 = param_3;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      *(long **)(param_1 + 0x128) = plVar24;
      if (aiStack_70[0] != 0) {
        return;
      }
    }
    else {
      plVar12 = plVar24;
      pplVar22 = &plStack_80;
      uVar25 = 1;
      do {
        pplVar13 = pplVar22;
        uVar33 = uVar25;
        if ((int)plVar12[2] == 0) {
          if (3 < (uint)uVar25) {
            *(undefined4 *)(param_1 + 0x130) = 1;
            return;
          }
          uVar33 = (ulong)((uint)uVar25 + 1);
          pplVar13 = &plStack_80 + uVar25 * 4;
          lVar21 = plVar12[1];
          *pplVar13 = (long *)*plVar12;
          *(long *)(aiStack_70 + (uVar25 * 4 + -1) * 2) = lVar21;
          lVar21 = plVar12[3];
          *(long *)(aiStack_70 + uVar25 * 8) = plVar12[2];
          (&lStack_68)[uVar25 * 4] = lVar21;
          (&plStack_80)[uVar25 * 4] = (long *)pplVar22;
          *(long ***)(param_1 + 0x128) = pplVar13;
          *(undefined4 *)(plVar12 + 2) = 1;
        }
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) break;
        pplVar22 = pplVar13;
        uVar25 = uVar33;
      } while (*(int *)plVar12[1] - 0x19U < 3);
      piStack_78 = param_3;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      *(long **)(param_1 + 0x128) = plVar24;
      if (aiStack_70[0] != 0) {
        return;
      }
      iVar10 = (int)uVar33;
      if (iVar10 != 1) {
        pplVar22 = &plStack_80 + (ulong)(iVar10 - 1) * 4 + 1;
        do {
          pplVar13 = pplVar22 + -4;
          FUN_0019b038(param_1,param_2,*pplVar22);
          pplVar22 = pplVar13;
        } while ((long **)(aiStack_70 +
                          ((ulong)(iVar10 - 1) * 4 + (ulong)(iVar10 - 2) * -4 + -5) * 2) != pplVar13
                );
      }
    }
    FUN_0019be68(param_1,param_2,param_3 + 2,*(undefined8 *)(param_1 + 0x128));
    break;
  case 0x2b:
  case 0x2d:
    uVar37 = *(undefined8 *)(param_3 + 4);
    lStack_68 = *(long *)(param_1 + 0x120);
    plStack_80 = *(long **)(param_1 + 0x128);
    aiStack_70[0] = 0;
    *(long ***)(param_1 + 0x128) = &plStack_80;
    piStack_78 = param_3;
    FUN_0019afb8(param_1,param_2,uVar37);
    if (aiStack_70[0] == 0) {
      FUN_0019b038(param_1,param_2,param_3);
    }
    *(long **)(param_1 + 0x128) = plStack_80;
    break;
  case 0x2c:
    if (*(short *)((long)param_3 + 0x12) != 0) {
      puVar35 = &DAT_002357a8;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        uVar6 = *puVar35;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar35 = puVar35 + 1;
        param_1[lVar21] = uVar6;
        param_1[0x108] = uVar6;
        lVar21 = lVar19;
      } while (puVar35 != &UNK_002357ad);
    }
    if (*(undefined **)(*(long *)(param_3 + 2) + 8) == &UNK_00285430) {
      lVar21 = *(long *)(param_1 + 0x100);
    }
    else {
      FUN_0019afb8(param_1,param_2);
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x20;
      param_1[0x108] = 0x20;
    }
    if ((short)param_3[4] == 0) {
      pcVar34 = "_Fract";
      do {
        cVar5 = *pcVar34;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        pcVar34 = pcVar34 + 1;
        param_1[lVar21] = cVar5;
        param_1[0x108] = cVar5;
        lVar21 = lVar19;
      } while (pcVar34 != "");
    }
    else {
      pcVar34 = "_Accum";
      do {
        cVar5 = *pcVar34;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        pcVar34 = pcVar34 + 1;
        param_1[lVar21] = cVar5;
        param_1[0x108] = cVar5;
        lVar21 = lVar19;
      } while (pcVar34 != "");
    }
    break;
  case 0x2e:
  case 0x2f:
    if (*(long *)(param_3 + 2) != 0) {
      FUN_0019afb8(param_1,param_2);
    }
    if (*(long *)(param_3 + 4) != 0) {
      uVar33 = *(ulong *)(param_1 + 0x100);
      uVar25 = uVar33;
      if (0xfd < uVar33) {
        param_1[uVar33] = 0;
        uVar25 = 0;
        (**(code **)(param_1 + 0x110))(param_1,uVar33,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      puVar35 = &DAT_002357c0;
      do {
        uVar6 = *puVar35;
        if (uVar25 == 0xff) {
          param_1[0xff] = 0;
          uVar33 = 1;
          uVar38 = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          uVar33 = uVar25 + 1;
          uVar38 = uVar25;
        }
        *(ulong *)(param_1 + 0x100) = uVar33;
        puVar35 = puVar35 + 1;
        param_1[uVar38] = uVar6;
        param_1[0x108] = uVar6;
        uVar25 = uVar33;
      } while (puVar35 != &DAT_002357c2);
      lVar21 = *(long *)(param_1 + 0x140);
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      if ((*(long *)(param_1 + 0x140) == lVar21) && (*(ulong *)(param_1 + 0x100) == uVar33)) {
        *(ulong *)(param_1 + 0x100) = uVar38 - 1;
      }
    }
    break;
  case 0x30:
    uVar37 = *(undefined8 *)(param_3 + 4);
    if (*(long *)(param_3 + 2) != 0) {
      FUN_0019afb8(param_1,param_2);
    }
    lVar19 = *(long *)(param_1 + 0x100);
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = 0x7b;
    param_1[0x108] = 0x7b;
    FUN_0019afb8(param_1,param_2,uVar37);
    lVar19 = *(long *)(param_1 + 0x100);
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = 0x7d;
    param_1[0x108] = 0x7d;
    break;
  case 0x31:
    lVar19 = *(long *)(param_3 + 2);
    pcVar34 = "operator";
    iVar10 = *(int *)(lVar19 + 0x10);
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar17;
    } while (pcVar34 != "");
    pcVar34 = *(char **)(lVar19 + 8);
    if ((byte)(*pcVar34 + 0x9fU) < 0x1a) {
      lVar21 = lVar17 + 1;
      if (lVar17 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar17 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar17] = 0x20;
      param_1[0x108] = 0x20;
      pcVar34 = *(char **)(lVar19 + 8);
    }
    lVar21 = (long)(iVar10 + -1);
    if (pcVar34[(long)iVar10 + -1] != ' ') {
      lVar21 = (long)iVar10;
    }
    if (lVar21 != 0) {
      pcVar1 = pcVar34 + lVar21;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        cVar5 = *pcVar34;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        pcVar34 = pcVar34 + 1;
        param_1[lVar21] = cVar5;
        param_1[0x108] = cVar5;
        lVar21 = lVar19;
      } while (pcVar1 != pcVar34);
    }
    break;
  case 0x32:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "operator "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 9);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0x33:
  case 0x38:
  case 0x3a:
  case 0x3b:
  case 0x46:
  default:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 0x34:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "operator "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 9);
    if (*(int **)(param_1 + 0x170) != (int *)0x0) {
      plStack_80 = *(long **)(param_1 + 0x120);
      *(long ***)(param_1 + 0x120) = &plStack_80;
      piStack_78 = *(int **)(param_1 + 0x170);
    }
    if (**(int **)(param_3 + 2) == 4) {
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(*(int **)(param_3 + 2) + 2));
      if (*(long *)(param_1 + 0x170) != 0) {
        *(long **)(param_1 + 0x120) = plStack_80;
      }
      lVar21 = *(long *)(param_1 + 0x100);
      if (param_1[0x108] == '<') {
        lVar19 = lVar21;
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          *(undefined8 *)(param_1 + 0x100) = 0;
          lVar19 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        lVar21 = lVar19 + 1;
        *(long *)(param_1 + 0x100) = lVar21;
        param_1[lVar19] = 0x20;
        param_1[0x108] = 0x20;
      }
      lVar19 = lVar21 + 1;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      param_1[lVar21] = 0x3c;
      param_1[0x108] = 0x3c;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 2) + 0x10));
      if (param_1[0x108] == '>') {
        lVar21 = *(long *)(param_1 + 0x100);
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          *(undefined8 *)(param_1 + 0x100) = 0;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar21 + 1;
        param_1[lVar21] = 0x20;
        param_1[0x108] = 0x20;
      }
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x3e;
      param_1[0x108] = 0x3e;
    }
    else {
      FUN_0019afb8(param_1,param_2);
      if (*(long *)(param_1 + 0x170) != 0) {
        *(long **)(param_1 + 0x120) = plStack_80;
      }
    }
    break;
  case 0x35:
    FUN_0019c128(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x36:
    piVar15 = *(int **)(param_3 + 2);
    piVar11 = *(int **)(param_3 + 4);
    if (*piVar15 == 0x31) {
      pcVar34 = (char *)**(undefined8 **)(piVar15 + 2);
      if (((*pcVar34 == 'a') && (pcVar34[1] == 'd')) && ((pcVar34[2] == '\0' && (*piVar11 == 3)))) {
        if ((**(int **)(piVar11 + 2) == 1) && (**(int **)(piVar11 + 4) == 0x29)) {
          piVar11 = *(int **)(piVar11 + 2);
        }
      }
      else {
        if (*piVar11 == 0x38) {
          FUN_0019c1e8(param_1,param_2,*(undefined8 *)(piVar11 + 2));
          FUN_0019c128(param_1,param_2,piVar15);
          return;
        }
        if (*pcVar34 == 's') {
          if (pcVar34[1] == 'Z') {
            if (pcVar34[2] == '\0') {
              for (piVar11 = (int *)FUN_001939b0(param_1,piVar11);
                  ((piVar11 != (int *)0x0 && (*piVar11 == 0x2f)) && (*(long *)(piVar11 + 2) != 0));
                  piVar11 = *(int **)(piVar11 + 4)) {
                iVar10 = iVar10 + 1;
              }
              FUN_00193c48(param_1,iVar10);
              return;
            }
          }
          else if ((pcVar34[1] == 'P') && (uVar25 = 0, pcVar34[2] == '\0')) {
            do {
              if ((*piVar11 != 0x2f) || (piVar15 = *(int **)(piVar11 + 2), piVar15 == (int *)0x0))
              break;
              if (*piVar15 == 0x4a) {
                piVar15 = (int *)FUN_001939b0(param_1,*(undefined8 *)(piVar15 + 2));
                if (((piVar15 == (int *)0x0) || (*piVar15 != 0x2f)) || (*(long *)(piVar15 + 2) == 0)
                   ) {
                  uVar25 = uVar25 & 0xffffffff;
                }
                else {
                  iVar10 = 0;
                  do {
                    piVar15 = *(int **)(piVar15 + 4);
                    iVar10 = iVar10 + 1;
                    if ((piVar15 == (int *)0x0) || (*piVar15 != 0x2f)) break;
                  } while (*(long *)(piVar15 + 2) != 0);
                  uVar25 = (ulong)(uint)((int)uVar25 + iVar10);
                }
              }
              else {
                uVar25 = (ulong)((int)uVar25 + 1);
              }
              piVar11 = *(int **)(piVar11 + 4);
            } while (piVar11 != (int *)0x0);
            FUN_00193c48(param_1,uVar25);
            return;
          }
        }
      }
LAB_00199f00:
      FUN_0019c128(param_1,param_2,piVar15);
      if (pcVar34 != (char *)0x0) {
        if (*pcVar34 == 'g') {
          if ((pcVar34[1] == 's') && (pcVar34[2] == '\0')) {
            FUN_0019afb8(param_1,param_2,piVar11);
            return;
          }
        }
        else if (((*pcVar34 == 's') && (pcVar34[1] == 't')) && (pcVar34[2] == '\0')) {
          lVar19 = *(long *)(param_1 + 0x100);
          lVar21 = lVar19 + 1;
          if (lVar19 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar21 = 1;
            lVar19 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          *(long *)(param_1 + 0x100) = lVar21;
          param_1[lVar19] = 0x28;
          param_1[0x108] = 0x28;
          FUN_0019afb8(param_1,param_2,piVar11);
          lVar19 = *(long *)(param_1 + 0x100);
          lVar21 = lVar19 + 1;
          if (lVar19 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar21 = 1;
            lVar19 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          *(long *)(param_1 + 0x100) = lVar21;
          param_1[lVar19] = 0x29;
          param_1[0x108] = 0x29;
          return;
        }
      }
    }
    else {
      if (*piVar15 != 0x33) {
        pcVar34 = (char *)0x0;
        goto LAB_00199f00;
      }
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x28;
      param_1[0x108] = 0x28;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(piVar15 + 2));
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x29;
      param_1[0x108] = 0x29;
    }
    FUN_0019c1e8(param_1,param_2,piVar11);
    break;
  case 0x37:
    if (**(int **)(param_3 + 4) != 0x38) goto LAB_00197390;
    pcVar34 = (char *)**(undefined8 **)(*(long *)(param_3 + 2) + 8);
    if ((pcVar34[1] == 'c') &&
       (cVar5 = *pcVar34, (byte)(cVar5 + 0x8eU) < 2 || (cVar5 == 'c' || cVar5 == 'd'))) {
      FUN_0019c128(param_1,param_2);
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x3c;
      param_1[0x108] = 0x3c;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 8));
      FUN_001930e8(param_1,&DAT_002357e8,2);
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x29;
      param_1[0x108] = 0x29;
      return;
    }
    iVar10 = FUN_0019c2d0(param_1,param_2,*(long *)(param_3 + 2),param_3 + 4);
    if (iVar10 != 0) {
      return;
    }
    piVar11 = *(int **)(param_3 + 2);
    if (((*piVar11 == 0x31) && (*(int *)(*(long *)(piVar11 + 2) + 0x10) == 1)) &&
       (**(char **)(*(long *)(piVar11 + 2) + 8) == '>')) {
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x28;
      param_1[0x108] = 0x28;
      piVar11 = *(int **)(param_3 + 2);
    }
    pcVar34 = (char *)**(undefined8 **)(piVar11 + 2);
    piVar11 = *(int **)(*(long *)(param_3 + 4) + 8);
    if (((*pcVar34 == 'c') && (pcVar34[1] == 'l')) && ((pcVar34[2] == '\0' && (*piVar11 == 3)))) {
      if (**(int **)(piVar11 + 4) != 0x29) {
        *(undefined4 *)(param_1 + 0x130) = 1;
      }
      FUN_0019c1e8(param_1,param_2,*(undefined8 *)(piVar11 + 2));
    }
    else {
      FUN_0019c1e8(param_1,param_2);
    }
    pcVar34 = (char *)**(undefined8 **)(*(long *)(param_3 + 2) + 8);
    if (*pcVar34 == 'i') {
      if ((pcVar34[1] != 'x') || (pcVar34[2] != '\0')) goto LAB_0019aa6c;
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x5b;
      param_1[0x108] = 0x5b;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x5d;
      param_1[0x108] = 0x5d;
    }
    else {
      if (((*pcVar34 != 'c') || (pcVar34[1] != 'l')) || (pcVar34[2] != '\0')) {
LAB_0019aa6c:
        FUN_0019c128(param_1,param_2);
      }
      FUN_0019c1e8(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
    }
    if (((**(int **)(param_3 + 2) == 0x31) &&
        (lVar21 = *(long *)(*(int **)(param_3 + 2) + 2), *(int *)(lVar21 + 0x10) == 1)) &&
       (**(char **)(lVar21 + 8) == '>')) {
      lVar21 = *(long *)(param_1 + 0x100);
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21 + 1;
      param_1[lVar21] = 0x29;
      param_1[0x108] = 0x29;
    }
    break;
  case 0x39:
    if ((**(int **)(param_3 + 4) != 0x3a) || (**(int **)(*(int **)(param_3 + 4) + 4) != 0x3b))
    goto LAB_00197390;
    iVar10 = FUN_0019c2d0(param_1,param_2,*(undefined8 *)(param_3 + 2),param_3 + 4);
    if (iVar10 == 0) {
      lVar21 = *(long *)(param_3 + 2);
      lVar19 = *(long *)(*(long *)(param_3 + 4) + 8);
      lVar17 = *(long *)(*(long *)(param_3 + 4) + 0x10);
      pcVar34 = (char *)**(undefined8 **)(lVar21 + 8);
      uVar37 = *(undefined8 *)(lVar17 + 8);
      lVar17 = *(long *)(lVar17 + 0x10);
      if (((*pcVar34 == 'q') && (pcVar34[1] == 'u')) && (pcVar34[2] == '\0')) {
        FUN_0019c1e8(param_1,param_2,lVar19);
        FUN_0019c128(param_1,param_2,lVar21);
        FUN_0019c1e8(param_1,param_2,uVar37);
        FUN_001930e8(param_1,&DAT_002357f0,3);
        FUN_0019c1e8(param_1,param_2,lVar17);
      }
      else {
        FUN_001930e8(param_1,&DAT_002357f8,4);
        if (*(long *)(lVar19 + 8) != 0) {
          FUN_0019c1e8(param_1,param_2,lVar19);
          lVar21 = *(long *)(param_1 + 0x100);
          if (lVar21 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            *(undefined8 *)(param_1 + 0x100) = 0;
            lVar21 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          *(long *)(param_1 + 0x100) = lVar21 + 1;
          param_1[lVar21] = 0x20;
          param_1[0x108] = 0x20;
        }
        FUN_0019afb8(param_1,param_2,uVar37);
        if (lVar17 != 0) {
          FUN_0019c1e8(param_1,param_2,lVar17);
        }
      }
    }
    break;
  case 0x3c:
  case 0x3d:
    uVar32 = 0;
    if ((**(int **)(param_3 + 2) == 0x27) &&
       (uVar32 = *(uint *)(*(long *)(*(int **)(param_3 + 2) + 2) + 0x1c), uVar32 != 0)) {
      if (uVar32 < 7) {
        if (**(int **)(param_3 + 4) == 0) {
          if (iVar9 == 0x3d) {
            lVar21 = *(long *)(param_1 + 0x100);
            if (lVar21 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
              *(undefined8 *)(param_1 + 0x100) = 0;
              lVar21 = 0;
              *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
            }
            *(long *)(param_1 + 0x100) = lVar21 + 1;
            param_1[lVar21] = 0x2d;
            param_1[0x108] = 0x2d;
          }
          FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
          if (uVar32 == 4) {
            FUN_001930e8(param_1,&DAT_00235800,2);
            return;
          }
          if (4 < uVar32) {
            if (uVar32 == 5) {
              FUN_001930e8(param_1,&DAT_00235808,2);
              return;
            }
            if (uVar32 == 6) {
              FUN_001930e8(param_1,&DAT_00235810,3);
              return;
            }
            return;
          }
          if (uVar32 == 2) {
            lVar21 = *(long *)(param_1 + 0x100);
            if (lVar21 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
              *(undefined8 *)(param_1 + 0x100) = 0;
              lVar21 = 0;
              *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
            }
            *(long *)(param_1 + 0x100) = lVar21 + 1;
            param_1[lVar21] = 0x75;
            param_1[0x108] = 0x75;
            return;
          }
          if (uVar32 != 3) {
            return;
          }
          lVar21 = *(long *)(param_1 + 0x100);
          if (lVar21 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            *(undefined8 *)(param_1 + 0x100) = 0;
            lVar21 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          *(long *)(param_1 + 0x100) = lVar21 + 1;
          param_1[lVar21] = 0x6c;
          param_1[0x108] = 0x6c;
          return;
        }
      }
      else if (((uVar32 == 7) && (piVar11 = *(int **)(param_3 + 4), *piVar11 == 0)) &&
              (iVar9 == 0x3c && piVar11[4] == 1)) {
        if (**(char **)(piVar11 + 2) == '0') {
          FUN_001930e8(param_1,"false",5);
          return;
        }
        if (**(char **)(piVar11 + 2) == '1') {
          FUN_001930e8(param_1,&LAB_00235820,4);
          return;
        }
      }
    }
    lVar21 = *(long *)(param_1 + 0x100);
    if (lVar21 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar21 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21 + 1;
    param_1[lVar21] = 0x28;
    param_1[0x108] = 0x28;
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar21 = *(long *)(param_1 + 0x100);
    if (lVar21 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *param_1 = 0x29;
      param_1[0x108] = 0x29;
      iVar10 = *param_3;
      *(undefined8 *)(param_1 + 0x100) = 1;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      if (iVar10 == 0x3d) {
        lVar19 = 1;
        lVar21 = 2;
        goto LAB_0019a4d0;
      }
    }
    else {
      lVar19 = lVar21 + 1;
      *(long *)(param_1 + 0x100) = lVar19;
      param_1[lVar21] = 0x29;
      param_1[0x108] = 0x29;
      if (*param_3 == 0x3d) {
        if (lVar19 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar21 = 1;
          lVar19 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar21 = lVar21 + 2;
        }
LAB_0019a4d0:
        *(long *)(param_1 + 0x100) = lVar21;
        param_1[lVar19] = 0x2d;
        param_1[0x108] = 0x2d;
      }
    }
    if (uVar32 == 8) {
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x5b;
      param_1[0x108] = 0x5b;
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
      lVar19 = *(long *)(param_1 + 0x100);
      lVar21 = lVar19 + 1;
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar21 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar21;
      param_1[lVar19] = 0x5d;
      param_1[0x108] = 0x5d;
    }
    else {
      FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    }
    break;
  case 0x3e:
    pcVar34 = "java resource ";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x3f:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0x40:
    lVar19 = *(long *)(param_1 + 0x100);
    iVar10 = param_3[2];
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = (char)iVar10;
    param_1[0x108] = (char)iVar10;
    break;
  case 0x41:
    sprintf((char *)&plStack_80,"%d",(ulong)(uint)param_3[2]);
    sVar14 = strlen((char *)&plStack_80);
    if (sVar14 != 0) {
      sVar30 = 0;
      lVar21 = *(long *)(param_1 + 0x100);
      do {
        cVar5 = *(char *)((long)&plStack_80 + sVar30);
        if (lVar21 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar21 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar19 = lVar21 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        sVar30 = sVar30 + 1;
        param_1[lVar21] = cVar5;
        param_1[0x108] = cVar5;
        lVar21 = lVar19;
      } while (sVar14 != sVar30);
    }
    break;
  case 0x42:
    pcVar34 = "decltype (";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar19 = *(long *)(param_1 + 0x100);
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = 0x29;
    param_1[0x108] = 0x29;
    break;
  case 0x43:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "global constructors keyed to "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x1d);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x44:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "global destructors keyed to "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x1c);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x45:
    pcVar34 = "{lambda(";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    uVar37 = *(undefined8 *)(param_3 + 2);
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
    puVar35 = &DAT_002358b0;
    FUN_0019afb8(param_1,param_2,uVar37);
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      uVar6 = *puVar35;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      puVar35 = puVar35 + 1;
      param_1[lVar21] = uVar6;
      param_1[0x108] = uVar6;
      lVar21 = lVar19;
    } while (puVar35 != &DAT_002358b2);
    sprintf((char *)&plStack_80,"%d",(ulong)(param_3[4] + 1));
    sVar14 = strlen((char *)&plStack_80);
    lVar21 = *(long *)(param_1 + 0x100);
    if (sVar14 != 0) {
      sVar30 = 0;
      lVar19 = lVar21;
      do {
        cVar5 = *(char *)((long)&plStack_80 + sVar30);
        if (lVar19 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar21 = 1;
          lVar19 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar21 = lVar19 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar21;
        sVar30 = sVar30 + 1;
        param_1[lVar19] = cVar5;
        param_1[0x108] = cVar5;
        lVar19 = lVar21;
      } while (sVar14 != sVar30);
    }
    lVar19 = lVar21 + 1;
    if (lVar21 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar19 = 1;
      lVar21 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar19;
    param_1[lVar21] = 0x7d;
    param_1[0x108] = 0x7d;
    break;
  case 0x47:
    pcVar34 = "{unnamed type#";
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    sprintf((char *)&plStack_80,"%d",(ulong)((int)*(undefined8 *)(param_3 + 2) + 1));
    sVar14 = strlen((char *)&plStack_80);
    lVar21 = *(long *)(param_1 + 0x100);
    if (sVar14 != 0) {
      sVar30 = 0;
      lVar19 = lVar21;
      do {
        cVar5 = *(char *)((long)&plStack_80 + sVar30);
        if (lVar19 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar21 = 1;
          lVar19 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        else {
          lVar21 = lVar19 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar21;
        sVar30 = sVar30 + 1;
        param_1[lVar19] = cVar5;
        param_1[0x108] = cVar5;
        lVar19 = lVar21;
      } while (sVar14 != sVar30);
    }
    lVar19 = lVar21 + 1;
    if (lVar21 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar19 = 1;
      lVar21 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar19;
    param_1[lVar21] = 0x7d;
    param_1[0x108] = 0x7d;
    break;
  case 0x48:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "transaction clone for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x16);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x49:
    lVar21 = 0;
    lVar19 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = "non-transaction clone for "[lVar21];
      if (lVar19 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar17 = 1;
        lVar19 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar17 = lVar19 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar17;
      lVar21 = lVar21 + 1;
      param_1[lVar19] = cVar5;
      param_1[0x108] = cVar5;
      lVar19 = lVar17;
    } while (lVar21 != 0x1a);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x4a:
    iVar10 = 0;
    piVar11 = (int *)FUN_001939b0(param_1,*(undefined8 *)(param_3 + 2));
    if (piVar11 == (int *)0x0) {
      FUN_0019c1e8(param_1,param_2,*(undefined8 *)(param_3 + 2));
      FUN_001930e8(param_1,&DAT_00235848,3);
    }
    else {
      do {
        if ((*piVar11 != 0x2f) || (*(long *)(piVar11 + 2) == 0)) {
          uVar37 = *(undefined8 *)(param_3 + 2);
          if (iVar10 == 0) {
            return;
          }
          goto LAB_00197764;
        }
        piVar11 = *(int **)(piVar11 + 4);
        iVar10 = iVar10 + 1;
      } while (piVar11 != (int *)0x0);
      uVar37 = *(undefined8 *)(param_3 + 2);
LAB_00197764:
      iVar9 = 0;
      do {
        *(int *)(param_1 + 0x138) = iVar9;
        FUN_0019afb8(param_1,param_2,uVar37);
        if (iVar9 < iVar10 + -1) {
          puVar35 = &DAT_002357c0;
          lVar21 = *(long *)(param_1 + 0x100);
          do {
            uVar6 = *puVar35;
            if (lVar21 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
              lVar19 = 1;
              lVar21 = 0;
              *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
            }
            else {
              lVar19 = lVar21 + 1;
            }
            *(long *)(param_1 + 0x100) = lVar19;
            puVar35 = puVar35 + 1;
            param_1[lVar21] = uVar6;
            param_1[0x108] = uVar6;
            lVar21 = lVar19;
          } while (puVar35 != &DAT_002357c2);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar10);
    }
    break;
  case 0x4b:
    puVar35 = &DAT_002355c8;
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      uVar6 = *puVar35;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      puVar35 = puVar35 + 1;
      param_1[lVar21] = uVar6;
      param_1[0x108] = uVar6;
      lVar21 = lVar19;
    } while (puVar35 != &UNK_002355cd);
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar19 = *(long *)(param_1 + 0x100);
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = 0x5d;
    param_1[0x108] = 0x5d;
    break;
  case 0x4d:
    pcVar34 = " [clone ";
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar21 = *(long *)(param_1 + 0x100);
    do {
      cVar5 = *pcVar34;
      if (lVar21 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar21 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar19 = lVar21 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar34 = pcVar34 + 1;
      param_1[lVar21] = cVar5;
      param_1[0x108] = cVar5;
      lVar21 = lVar19;
    } while (pcVar34 != "");
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar19 = *(long *)(param_1 + 0x100);
    lVar21 = lVar19 + 1;
    if (lVar19 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar21 = 1;
      lVar19 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar21;
    param_1[lVar19] = 0x5d;
    param_1[0x108] = 0x5d;
  }
  return;
LAB_0019a3c8:
  uVar32 = (uint)uVar25;
  iVar10 = FUN_00193190(*piVar11);
  if (iVar10 == 0) {
LAB_0019a3d4:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 4));
    if ((int)*plVar24 == 4) {
      *(long **)(param_1 + 0x120) = plStack_90;
    }
    plVar24 = (long *)(aiStack_70 + ((ulong)(uVar32 - 1) * 4 + -1) * 2);
    do {
      if ((int)plVar24[1] == 0) {
        lVar19 = *(long *)(param_1 + 0x100);
        lVar21 = lVar19 + 1;
        if (lVar19 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar21 = 1;
          lVar19 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar21;
        lVar21 = *plVar24;
        param_1[lVar19] = 0x20;
        param_1[0x108] = 0x20;
        FUN_0019b038(param_1,param_2,lVar21);
      }
      plVar24 = plVar24 + -4;
    } while (alStack_58 + -8 != plVar24);
    *(undefined8 *)(param_1 + 0x128) = uVar37;
    return;
  }
  if (uVar32 == 4) goto LAB_001989e8;
  uVar33 = (ulong)(uVar32 - 1);
  *(long ***)(param_1 + 0x128) = pplVar22;
  uVar25 = (ulong)(uVar32 + 1);
  pplVar13 = &plStack_80 + uVar33 * 4;
  plVar3 = *(long **)(aiStack_70 + (uVar33 * 4 + -1) * 2);
  *pplVar22 = *pplVar13;
  pplVar22[1] = plVar3;
  plVar3 = *(long **)(aiStack_70 + uVar33 * 8);
  plVar4 = (long *)(&lStack_68)[uVar33 * 4];
  *pplVar22 = (long *)pplVar13;
  pplVar22[2] = plVar3;
  pplVar22[3] = plVar4;
  *(int **)(extraout_x9 + uVar33 * 0x20) = piVar11;
  piVar11 = *(int **)(piVar11 + 2);
  *(undefined4 *)(extraout_x8 + uVar33 * 0x20) = 0;
  plVar27[uVar33 * 4] = (long)plVar12;
  pplVar22 = pplVar22 + 4;
  goto LAB_0019a3c8;
}

