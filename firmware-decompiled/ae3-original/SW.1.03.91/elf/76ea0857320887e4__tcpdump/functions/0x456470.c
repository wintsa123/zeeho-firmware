// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_00456470
// address: 0x456470
// body: available
// range: 0x456470-0x456d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456470(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  short sVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  code *pcVar17;
  uint uVar18;
  
  if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 1U))
  goto LAB_00456d40;
  pcVar17 = *(code **)(param_1 + 0x98);
  uVar5 = *(undefined1 *)(param_2 + 1);
  uVar10 = FUN_0046c6ac(&DAT_0049aa38,"[type %u]",uVar5);
  (*pcVar17)(param_1,&DAT_00475c00,uVar10);
  switch(uVar5) {
  case 0:
    if ((*(long *)(param_1 + 0x80) != 0) && (param_2 + 8U <= *(long *)(param_1 + 0x80) - 1U)) {
      bVar6 = *(byte *)(param_2 + 8) >> 4;
      if (bVar6 == 1) {
        pcVar13 = " Sparse-mode";
      }
      else if (bVar6 == 0) {
        pcVar13 = " Dense-mode";
      }
      else {
        if (bVar6 != 2) {
          (**(code **)(param_1 + 0x98))(param_1," mode-%d");
          goto LAB_00456560;
        }
        pcVar13 = " Sparse-Dense-mode";
      }
      (**(code **)(param_1 + 0x98))(param_1,pcVar13);
    }
LAB_00456560:
    if (*(int *)(param_1 + 0x28) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 10U))
      goto LAB_00456d40;
      (**(code **)(param_1 + 0x98))(param_1," (Hold-time ");
      FUN_0046c564(param_1,CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb)));
      pcVar17 = *(code **)(param_1 + 0x98);
      pcVar13 = ")";
LAB_004565b8:
      (*pcVar17)(param_1,pcVar13);
    }
    break;
  case 1:
    if ((*(ulong *)(param_1 + 0x80) < 0x14) || (*(ulong *)(param_1 + 0x80) - 0x14 < param_2 + 8U))
    goto LAB_00456d40;
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_00410814(param_1,param_2 + 0x14);
    uVar12 = FUN_00410814(param_1,param_2 + 0x18);
    (*pcVar17)(param_1," for %s > %s",uVar10,uVar12);
    break;
  case 2:
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0xcU))
    goto LAB_00456d40;
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_00410814(param_1,param_2 + 8);
    uVar12 = FUN_00410814(param_1,param_2 + 0xcU);
    (*pcVar17)(param_1," for %s > %s",uVar10,uVar12);
    break;
  case 3:
  case 6:
  case 7:
    if (*(int *)(param_1 + 0x28) != 0) {
      if (param_3 < 8) goto LAB_00456d40;
      uVar11 = *(ulong *)(param_1 + 0x80);
      uVar1 = param_2 + 8;
      pcVar17 = *(code **)(param_1 + 0x98);
      if ((((uVar11 < 0x1e) || (uVar11 - 0x1e < uVar1)) || (*(char *)(param_2 + 0x13) != '\x01')) ||
         (uVar18 = (uint)CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)),
         CONCAT11(*(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f)) + uVar18 != 1)) {
        if (((3 < param_3 - 8) && (3 < uVar11)) && (uVar1 <= uVar11 - 4)) {
          if (1 < *(int *)(param_1 + 0x28)) {
            (*pcVar17)(param_1,"\n");
          }
          pcVar17 = *(code **)(param_1 + 0x98);
          uVar10 = FUN_00410814(param_1,uVar1);
          (*pcVar17)(param_1," Upstream Nbr: %s",uVar10);
          if (3 < param_3 - 0xc) {
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0xeU <= *(ulong *)(param_1 + 0x80) - 2)) {
              if (1 < *(int *)(param_1 + 0x28)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n");
              }
              (**(code **)(param_1 + 0x98))(param_1," Hold time: ");
              FUN_0046c564(param_1,CONCAT11(*(undefined1 *)(param_2 + 0xe),
                                            *(undefined1 *)(param_2 + 0xf)));
              if (1 < *(int *)(param_1 + 0x28)) {
                if (((param_3 - 0x10 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
                   (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x10U)) goto LAB_00456d30;
                param_3 = param_3 - 0x14;
                pbVar15 = (byte *)(param_2 + 0x14);
                for (uVar18 = (uint)*(byte *)(param_2 + 0x13); uVar18 != 0; uVar18 = uVar18 - 1) {
                  pcVar17 = *(code **)(param_1 + 0x98);
                  if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar15)) goto LAB_00456d30;
                  uVar10 = FUN_00410814(param_1,pbVar15);
                  (*pcVar17)(param_1,"\n\tGroup: %s",uVar10);
                  if (param_3 - 4 < 4) goto LAB_00456d30;
                  pcVar17 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar15 + 4)) goto LAB_00456d30;
                  if (*(int *)(pbVar15 + 4) != -1) {
                    uVar10 = FUN_00410814(param_1);
                    (*pcVar17)(param_1,&DAT_004a5b30,uVar10);
                  }
                  if (((param_3 - 8 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar15 + 8)) goto LAB_00456d30;
                  bVar6 = pbVar15[10];
                  param_3 = param_3 - 0xc;
                  pbVar16 = pbVar15 + 0xc;
                  bVar7 = pbVar15[0xb];
                  uVar8 = (uint)CONCAT11(pbVar15[8],pbVar15[9]);
                  (**(code **)(param_1 + 0x98))
                            (param_1," joined: %d pruned: %d",uVar8,(uint)CONCAT11(bVar6,bVar7));
                  for (iVar14 = 0; iVar14 < (int)(uVar8 + CONCAT11(bVar6,bVar7));
                      iVar14 = iVar14 + 1) {
                    pcVar17 = *(code **)(param_1 + 0x98);
                    pcVar13 = "Prune";
                    if (iVar14 < (int)uVar8) {
                      pcVar13 = "Join ";
                    }
                    if (((param_3 < 6) || (*(ulong *)(param_1 + 0x80) < 6)) ||
                       ((byte *)(*(ulong *)(param_1 + 0x80) - 6) < pbVar16)) goto LAB_00456d30;
                    pcVar3 = "Dense ";
                    if ((*pbVar16 & 1) != 0) {
                      pcVar3 = "Sparse ";
                    }
                    puVar2 = &DAT_004a83e6;
                    if ((pbVar16[1] & 0x80) != 0) {
                      puVar2 = &DAT_0049acaa;
                    }
                    puVar4 = &UNK_0049acb2;
                    if ((pbVar16[1] & 0x40) != 0) {
                      puVar4 = &DAT_0049acae;
                    }
                    uVar10 = FUN_00410814(param_1,pbVar16 + 2);
                    (*pcVar17)(param_1,"\n\t%s %s%s%s%s/%d",pcVar13,pcVar3,puVar2,puVar4,uVar10,
                               pbVar16[1] & 0x3f);
                    pbVar16 = pbVar16 + 6;
                    param_3 = param_3 - 6;
                  }
                  pbVar15 = pbVar16;
                }
              }
              break;
            }
          }
        }
LAB_00456d30:
        pcVar13 = "[|pim]";
        pcVar17 = *(code **)(param_1 + 0x98);
        goto LAB_004565b8;
      }
      uVar10 = FUN_00410814(param_1,uVar1);
      (*pcVar17)(param_1," RPF %s ",uVar10);
      sVar9 = CONCAT11(*(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      if (sVar9 != 0xb4) {
        (**(code **)(param_1 + 0x98))(param_1,"Hold ");
        FUN_0046c564(param_1,sVar9);
      }
      pcVar17 = *(code **)(param_1 + 0x98);
      pcVar13 = "Prune";
      if (uVar18 != 0) {
        pcVar13 = "Join";
      }
      uVar10 = FUN_00410814(param_1,param_2 + 0x22);
      bVar6 = *(byte *)(param_2 + 0x21);
      uVar12 = FUN_00410814(param_1,param_2 + 0x14);
      (*pcVar17)(param_1,"%s (%s/%d, %s",pcVar13,uVar10,bVar6 & 0x3f,uVar12);
      if (*(int *)(param_2 + 0x18) != -1) {
        pcVar17 = *(code **)(param_1 + 0x98);
        uVar10 = FUN_00410814(param_1,param_2 + 0x18);
        (*pcVar17)(param_1,&DAT_004a5b30,uVar10);
      }
      pcVar13 = "Dense";
      if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
        pcVar13 = "Sparse";
      }
      puVar2 = &DAT_004a83e6;
      if ((*(byte *)(param_2 + 0x21) & 0x80) != 0) {
        puVar2 = &DAT_0049ac91;
      }
      pcVar3 = "SPT";
      if ((*(byte *)(param_2 + 0x21) & 0x40) != 0) {
        pcVar3 = "RP";
      }
      (**(code **)(param_1 + 0x98))(param_1,") %s%s %s",pcVar13,puVar2,pcVar3);
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x28) != 0) {
      if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < param_2 + 0x16U))
      goto LAB_00456d40;
      pcVar17 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_00410814(param_1,param_2 + 8);
      (*pcVar17)(param_1," group %s",uVar10);
      if (*(int *)(param_2 + 0xc) != -1) {
        pcVar17 = *(code **)(param_1 + 0x98);
        uVar10 = FUN_00410814(param_1,param_2 + 0xc);
        (*pcVar17)(param_1,&DAT_004a5b30,uVar10);
      }
      pcVar17 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_00410814(param_1,param_2 + 0x10);
      (*pcVar17)(param_1," RP %s hold ",uVar10);
      FUN_0046c564(param_1,CONCAT11(*(undefined1 *)(param_2 + 0x16),*(undefined1 *)(param_2 + 0x17))
                  );
    }
    break;
  case 5:
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x10U))
    goto LAB_00456d40;
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_00410814(param_1);
    uVar12 = FUN_00410814(param_1,param_2 + 8);
    (*pcVar17)(param_1," for %s > %s",uVar10,uVar12);
    if (*(int *)(param_2 + 0xc) != -1) {
      pcVar17 = *(code **)(param_1 + 0x98);
      uVar10 = FUN_00410814(param_1,param_2 + 0xc);
      (*pcVar17)(param_1,&DAT_004a5b30,uVar10);
    }
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x18U))
    goto LAB_00456d40;
    uVar18 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
    pcVar13 = "RP-tree";
    if (-1 < *(char *)(param_2 + 0x14)) {
      pcVar13 = "SPT";
    }
    uVar8 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1," %s pref %d metric %d",pcVar13,uVar18 >> 0x10 | (uVar18 & 0x7fff) << 0x10,
               uVar8 >> 0x10 | uVar8 << 0x10);
  }
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 + 4U <= *(long *)(param_1 + 0x80) - 1U)) {
    if (*(byte *)(param_2 + 4) >> 4 == 1) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00456680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_0049adb8);
    return;
  }
LAB_00456d40:
                    /* WARNING: Could not recover jumptable at 0x00456d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,"[|pim]");
  return;
}

