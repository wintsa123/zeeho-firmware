// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_001a41b0
// address: 0x1a41b0
// body: available
// range: 0x1a41b0-0x1a4a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4698 to 0x1a33c0 FUN_001a33c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a41b0(long param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  long *plVar15;
  long local_8;
  
  pcVar11 = *(char **)(param_1 + 0x18);
  plVar15 = &local_8;
  local_8 = 0;
  if (*pcVar11 == param_2) {
    *(char **)(param_1 + 0x18) = pcVar11 + 1;
    uVar7 = FUN_001a33c0(param_1,0x2e,0,0);
    return uVar7;
  }
  do {
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x54) = 1;
    cVar4 = *pcVar11;
    if (cVar4 == 'L') {
      lVar9 = FUN_001a7608(param_1);
LAB_001a4358:
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      if (lVar9 == 0) {
        return 0;
      }
    }
    else {
      if (cVar4 == 'T') {
        lVar9 = FUN_001a37d0(param_1);
        goto LAB_001a4358;
      }
      if (cVar4 == 's') {
        if (pcVar11[1] == 'r') {
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
          uVar7 = FUN_001a5868(param_1);
          uVar8 = FUN_001a6a68(param_1);
          if (**(char **)(param_1 + 0x18) == 'I') {
            *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
            uVar10 = FUN_001a5160(param_1);
            uVar8 = FUN_001a33c0(param_1,4,uVar8,uVar10);
          }
          lVar9 = FUN_001a33c0(param_1,1,uVar7,uVar8);
        }
        else {
          if (pcVar11[1] != 'p') goto LAB_001a4228;
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
          uVar7 = FUN_001a4a28(param_1);
          lVar9 = FUN_001a33c0(param_1,0x4a,uVar7,0);
        }
        goto LAB_001a4358;
      }
      if (cVar4 == 'f') {
        if (pcVar11[1] != 'p') goto LAB_001a4228;
        *(char **)(param_1 + 0x18) = pcVar11 + 2;
        if (pcVar11[2] == 'T') {
          iVar13 = 0;
          *(char **)(param_1 + 0x18) = pcVar11 + 3;
        }
        else {
          uVar5 = FUN_001a3758(param_1);
          if ((~uVar5 & 0x7fffffff) == 0) goto LAB_001a43cc;
          iVar13 = uVar5 + 1;
        }
        iVar2 = *(int *)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x2c) <= iVar2) goto LAB_001a43cc;
        lVar12 = *(long *)(param_1 + 0x20);
        lVar9 = lVar12 + (long)iVar2 * 0x18;
        *(undefined4 *)(lVar9 + 4) = 0;
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        *(undefined4 *)(lVar12 + (long)iVar2 * 0x18) = 6;
        *(long *)(lVar9 + 8) = (long)iVar13;
      }
      else {
        if (9 < (byte)(cVar4 - 0x30U)) {
          if (cVar4 == 'o') {
            if (pcVar11[1] == 'n') {
              *(char **)(param_1 + 0x18) = pcVar11 + 2;
              goto LAB_001a4290;
            }
          }
          else if ((cVar4 == 'i' || cVar4 == 't') && (pcVar11[1] == 'l')) {
            uVar7 = 0;
            if (cVar4 == 't') {
              uVar7 = FUN_001a5868(param_1);
              pcVar11 = *(char **)(param_1 + 0x18);
              if (pcVar11[1] == '\0') goto LAB_001a43cc;
            }
            *(char **)(param_1 + 0x18) = pcVar11 + 2;
            uVar8 = FUN_001a41b0(param_1,0x45);
            lVar9 = FUN_001a33c0(param_1,0x30,uVar7,uVar8);
            goto LAB_001a4358;
          }
LAB_001a4228:
          piVar6 = (int *)FUN_001a63f8(param_1);
          if (piVar6 == (int *)0x0) goto LAB_001a46dc;
          iVar13 = *piVar6;
          if (iVar13 != 0x31) {
            if (iVar13 == 0x32) {
              iVar13 = piVar6[2];
              if (iVar13 != 1) {
                if (1 < iVar13) goto LAB_001a43cc;
                goto joined_r0x001a464c;
              }
LAB_001a48d0:
              uVar7 = FUN_001a4a28(param_1);
            }
            else {
              if (iVar13 != 0x33) goto LAB_001a43cc;
              if (**(char **)(param_1 + 0x18) != '_') goto LAB_001a48d0;
              *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
              uVar7 = FUN_001a41b0(param_1,0x45);
            }
LAB_001a46c4:
            lVar9 = FUN_001a33c0(param_1,0x36,piVar6,uVar7);
            goto LAB_001a4358;
          }
          puVar14 = *(undefined8 **)(piVar6 + 2);
          pcVar11 = (char *)*puVar14;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(puVar14 + 2) + -2;
          if ((*pcVar11 == 's') && (pcVar11[1] == 't')) {
            if (pcVar11[2] != '\0') {
              iVar13 = *(int *)((long)puVar14 + 0x14);
              if (iVar13 != 1) {
                if (1 < iVar13) {
                  if (iVar13 != 2) {
                    if ((iVar13 != 3) || (pcVar11 == (char *)0x0)) goto LAB_001a43cc;
                    goto LAB_001a44d4;
                  }
                  goto LAB_001a46fc;
                }
                goto joined_r0x001a464c;
              }
              goto LAB_001a45d0;
            }
            uVar7 = FUN_001a5868(param_1);
          }
          else {
            iVar13 = *(int *)((long)puVar14 + 0x14);
            if (iVar13 != 1) {
              if (iVar13 < 2) {
joined_r0x001a464c:
                if (iVar13 != 0) {
LAB_001a43cc:
                  *(undefined4 *)(param_1 + 0x54) = uVar3;
                  return 0;
                }
                lVar9 = FUN_001a33c0(param_1,0x35,piVar6,0);
                goto LAB_001a4358;
              }
              if (iVar13 == 2) {
LAB_001a46fc:
                if (pcVar11 == (char *)0x0) goto LAB_001a43cc;
                if ((((char *)**(undefined8 **)(piVar6 + 2))[1] != 'c') ||
                   (cVar4 = *(char *)**(undefined8 **)(piVar6 + 2),
                   bVar1 = (byte)(cVar4 + 0x9dU) < 2,
                   (!bVar1 && cVar4 != 'r') && (bVar1 || cVar4 != 's'))) {
                  if (*pcVar11 == 'f') {
                    uVar7 = FUN_001a63f8(param_1);
                  }
                  else {
                    uVar7 = FUN_001a4a28(param_1);
                  }
                }
                else {
                  uVar7 = FUN_001a5868(param_1);
                }
                cVar4 = *pcVar11;
                if (cVar4 == 'c') {
                  if ((pcVar11[1] != 'l') || (pcVar11[2] != '\0')) goto LAB_001a4870;
                  uVar8 = FUN_001a41b0(param_1,0x45);
                }
                else if ((((cVar4 == 'd') || (cVar4 == 'p')) && (pcVar11[1] == 't')) &&
                        (pcVar11[2] == '\0')) {
                  uVar8 = FUN_001a6a68(param_1);
                  if (**(char **)(param_1 + 0x18) == 'I') {
                    *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
                    uVar10 = FUN_001a5160(param_1);
                    uVar8 = FUN_001a33c0(param_1,4,uVar8,uVar10);
                  }
                }
                else {
LAB_001a4870:
                  uVar8 = FUN_001a4a28(param_1);
                }
                uVar7 = FUN_001a33c0(param_1,0x38,uVar7,uVar8);
                lVar9 = FUN_001a33c0(param_1,0x37,piVar6,uVar7);
                goto LAB_001a4358;
              }
              if (iVar13 != 3) goto LAB_001a43cc;
LAB_001a44d4:
              cVar4 = *pcVar11;
              if (cVar4 == 'q') {
                if ((pcVar11[1] != 'u') || (pcVar11[2] != '\0')) goto LAB_001a454c;
                uVar7 = FUN_001a4a28(param_1);
LAB_001a47c0:
                uVar8 = FUN_001a4a28(param_1);
                lVar9 = FUN_001a4a28(param_1);
                if (lVar9 == 0) {
LAB_001a454c:
                  *(undefined4 *)(param_1 + 0x54) = uVar3;
                  return 0;
                }
              }
              else {
                if (cVar4 == 'f') {
                  uVar7 = FUN_001a63f8(param_1);
                  goto LAB_001a47c0;
                }
                if ((cVar4 != 'n') || (pcVar11[1] != 'w' && pcVar11[1] != 'a')) goto LAB_001a454c;
                uVar7 = FUN_001a41b0(param_1,0x5f);
                uVar8 = FUN_001a5868(param_1);
                pcVar11 = *(char **)(param_1 + 0x18);
                cVar4 = *pcVar11;
                if (cVar4 == 'E') {
                  lVar9 = 0;
                  *(char **)(param_1 + 0x18) = pcVar11 + 1;
                }
                else if (cVar4 == 'p') {
                  if (pcVar11[1] != 'i') goto LAB_001a454c;
                  *(char **)(param_1 + 0x18) = pcVar11 + 2;
                  lVar9 = FUN_001a41b0(param_1,0x45);
                }
                else {
                  if ((cVar4 != 'i') || (pcVar11[1] != 'l')) goto LAB_001a454c;
                  lVar9 = FUN_001a4a28(param_1);
                }
              }
              uVar8 = FUN_001a33c0(param_1,0x3b,uVar8,lVar9);
              uVar7 = FUN_001a33c0(param_1,0x3a,uVar7,uVar8);
              lVar9 = FUN_001a33c0(param_1,0x39,piVar6,uVar7);
              goto LAB_001a4358;
            }
            if (pcVar11 == (char *)0x0) goto LAB_001a48d0;
LAB_001a45d0:
            cVar4 = *pcVar11;
            if ((cVar4 == 'p' || cVar4 == 'm') && (pcVar11[1] == cVar4)) {
              bVar1 = true;
              if (**(char **)(param_1 + 0x18) == '_') {
                *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
                bVar1 = false;
                cVar4 = *pcVar11;
              }
            }
            else {
              bVar1 = false;
            }
            if (((cVar4 == 's') && (pcVar11[1] == 'P')) && (pcVar11[2] == '\0')) {
              uVar7 = FUN_001a5160(param_1);
            }
            else {
              uVar7 = FUN_001a4a28(param_1);
            }
            if (!bVar1) goto LAB_001a46c4;
            uVar7 = FUN_001a33c0(param_1,0x38,uVar7);
          }
          lVar9 = FUN_001a33c0(param_1,0x36,piVar6,uVar7);
          goto LAB_001a4358;
        }
LAB_001a4290:
        lVar9 = FUN_001a6a68(param_1);
        if (lVar9 == 0) {
LAB_001a46dc:
          *(undefined4 *)(param_1 + 0x54) = uVar3;
          return 0;
        }
        if (**(char **)(param_1 + 0x18) == 'I') {
          *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
          uVar7 = FUN_001a5160(param_1);
          lVar9 = FUN_001a33c0(param_1,4,lVar9,uVar7);
          goto LAB_001a4358;
        }
      }
      *(undefined4 *)(param_1 + 0x54) = uVar3;
    }
    lVar9 = FUN_001a33c0(param_1,0x2e,lVar9,0);
    *plVar15 = lVar9;
    if (lVar9 == 0) {
      return 0;
    }
    pcVar11 = *(char **)(param_1 + 0x18);
    plVar15 = (long *)(lVar9 + 0x10);
    if (*pcVar11 == param_2) {
      *(char **)(param_1 + 0x18) = pcVar11 + 1;
      return local_8;
    }
  } while( true );
}

