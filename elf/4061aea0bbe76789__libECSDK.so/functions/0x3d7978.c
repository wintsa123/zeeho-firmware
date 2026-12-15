// 功能：功能未能确认；函数体调用了 FUN_003d4770、FUN_003d7308。
// rea decompile_all
// name: FUN_003d7978
// address: 0x3d7978
// body: available
// range: 0x3d7978-0x3d7efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d7a94 to 0x3d48d8 FUN_003d48d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003d7978(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int *piVar8;
  long lVar9;
  char cVar10;
  char *pcVar11;
  undefined8 extraout_x8;
  
  pcVar11 = *(char **)(param_1 + 0x18);
  cVar10 = *pcVar11;
  if ((byte)(cVar10 - 0x30U) < 10) {
    piVar6 = (int *)FUN_003d4770();
    cVar10 = **(char **)(param_1 + 0x18);
    goto joined_r0x003d7a80;
  }
  if ((byte)(cVar10 + 0x9fU) < 0x1a) {
    if ((cVar10 == 'o') && (pcVar11[1] == 'n')) {
      *(char **)(param_1 + 0x18) = pcVar11 + 2;
    }
    piVar6 = (int *)FUN_003d7308(param_1);
    if ((piVar6 != (int *)0x0) && (*piVar6 == 0x31)) {
      pcVar11 = (char *)**(undefined8 **)(piVar6 + 2);
      *(int *)(param_1 + 0x50) =
           *(int *)(param_1 + 0x50) + 7 + *(int *)(*(undefined8 **)(piVar6 + 2) + 2);
      if ((*pcVar11 == 'l') && ((pcVar11[1] == 'i' && (pcVar11[2] == '\0')))) {
        uVar7 = FUN_003d4770(param_1);
        piVar6 = (int *)FUN_003d42d0(param_1,0x36,piVar6,uVar7);
      }
    }
  }
  else {
    if ((byte)(cVar10 + 0xbdU) < 2) {
      piVar8 = *(int **)(param_1 + 0x48);
      if ((piVar8 != (int *)0x0) && ((*piVar8 == 0 || (*piVar8 == 0x18)))) {
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + piVar8[4];
        cVar10 = *pcVar11;
      }
      if (cVar10 != 'C') {
        if (cVar10 == 'D') {
          bVar4 = pcVar11[1];
          if (bVar4 == 0x32) {
            iVar5 = 3;
          }
          else if (bVar4 < 0x33) {
            if (bVar4 == 0x30) {
              iVar5 = 1;
            }
            else {
              iVar5 = 2;
              if (bVar4 != 0x31) {
                return (int *)0x0;
              }
            }
          }
          else if (bVar4 == 0x34) {
            iVar5 = 4;
          }
          else {
            iVar5 = 5;
            if (bVar4 != 0x35) {
              return (int *)0x0;
            }
          }
          iVar1 = *(int *)(param_1 + 0x28);
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
          if (iVar1 < *(int *)(param_1 + 0x2c)) {
            lVar9 = *(long *)(param_1 + 0x20);
            piVar6 = (int *)(lVar9 + (long)iVar1 * 0x18);
            piVar6[1] = 0;
            *(int *)(param_1 + 0x28) = iVar1 + 1;
            if (piVar8 != (int *)0x0) {
              piVar6[1] = 0;
              *(undefined4 *)(lVar9 + (long)iVar1 * 0x18) = 8;
              piVar6[2] = iVar5;
              *(int **)(piVar6 + 4) = piVar8;
              cVar10 = pcVar11[2];
              goto joined_r0x003d7a80;
            }
          }
          cVar10 = pcVar11[2];
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)0x0;
        }
        goto joined_r0x003d7a80;
      }
      bVar4 = pcVar11[1];
      if (bVar4 == 0x49) {
        *(char **)(param_1 + 0x18) = pcVar11 + 1;
        bVar4 = pcVar11[2];
        if (bVar4 == 0x33) {
          iVar5 = 3;
          *(char **)(param_1 + 0x18) = pcVar11 + 3;
        }
        else if (bVar4 < 0x34) {
          if (bVar4 == 0x31) {
            iVar5 = 1;
            *(char **)(param_1 + 0x18) = pcVar11 + 3;
          }
          else {
            if (bVar4 != 0x32) {
LAB_003d7eac:
              cVar10 = pcVar11[1];
              piVar6 = (int *)0x0;
              goto joined_r0x003d7a80;
            }
            iVar5 = 2;
            *(char **)(param_1 + 0x18) = pcVar11 + 3;
          }
        }
        else if (bVar4 == 0x34) {
          iVar5 = 4;
          *(char **)(param_1 + 0x18) = pcVar11 + 3;
        }
        else {
          if (bVar4 != 0x35) goto LAB_003d7eac;
          iVar5 = 5;
          *(char **)(param_1 + 0x18) = pcVar11 + 3;
        }
        FUN_003d6778(param_1);
        piVar8 = *(int **)(param_1 + 0x48);
      }
      else if (bVar4 == 0x33) {
        iVar5 = 3;
        *(char **)(param_1 + 0x18) = pcVar11 + 2;
      }
      else if (bVar4 < 0x34) {
        if (bVar4 == 0x31) {
          iVar5 = 1;
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
        }
        else {
          if (bVar4 != 0x32) {
            return (int *)0x0;
          }
          iVar5 = 2;
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
        }
      }
      else if (bVar4 == 0x34) {
        iVar5 = 4;
        *(char **)(param_1 + 0x18) = pcVar11 + 2;
      }
      else {
        if (bVar4 != 0x35) {
          return (int *)0x0;
        }
        iVar5 = 5;
        *(char **)(param_1 + 0x18) = pcVar11 + 2;
      }
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 < *(int *)(param_1 + 0x2c)) {
        lVar9 = *(long *)(param_1 + 0x20);
        piVar6 = (int *)(lVar9 + (long)iVar1 * 0x18);
        piVar6[1] = 0;
        *(int *)(param_1 + 0x28) = iVar1 + 1;
        if (piVar8 != (int *)0x0) {
          pcVar11 = *(char **)(param_1 + 0x18);
          piVar6[1] = 0;
          *(undefined4 *)(lVar9 + (long)iVar1 * 0x18) = 7;
          piVar6[2] = iVar5;
          *(int **)(piVar6 + 4) = piVar8;
          cVar10 = *pcVar11;
          goto joined_r0x003d7a80;
        }
      }
      piVar6 = (int *)0x0;
      cVar10 = **(char **)(param_1 + 0x18);
      goto joined_r0x003d7a80;
    }
    if (cVar10 == 'L') {
      *(char **)(param_1 + 0x18) = pcVar11 + 1;
      piVar6 = (int *)FUN_003d4770();
      if (piVar6 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar5 = FUN_003d4bd0(param_1);
      if (iVar5 == 0) {
        return (int *)0x0;
      }
    }
    else {
      if (cVar10 != 'U') {
        return (int *)0x0;
      }
      if (pcVar11[1] == 'l') {
        *(char **)(param_1 + 0x18) = pcVar11 + 1;
        piVar6 = (int *)0x0;
        cVar10 = pcVar11[1];
        if (cVar10 == 'l') {
          *(char **)(param_1 + 0x18) = pcVar11 + 2;
          lVar9 = FUN_003d74d0();
          cVar10 = **(char **)(param_1 + 0x18);
          if ((lVar9 != 0) && (cVar10 == 'E')) {
            *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
            iVar5 = FUN_003d4668(param_1);
            if (iVar5 < 0) {
              piVar6 = (int *)0x0;
              cVar10 = **(char **)(param_1 + 0x18);
            }
            else {
              iVar1 = *(int *)(param_1 + 0x28);
              pcVar11 = *(char **)(param_1 + 0x18);
              if (iVar1 < *(int *)(param_1 + 0x2c)) {
                lVar9 = *(long *)(param_1 + 0x20);
                iVar2 = *(int *)(param_1 + 0x38);
                iVar3 = *(int *)(param_1 + 0x3c);
                piVar6 = (int *)(lVar9 + (long)iVar1 * 0x18);
                piVar6[1] = 0;
                *(int *)(param_1 + 0x28) = iVar1 + 1;
                *(undefined4 *)(lVar9 + (long)iVar1 * 0x18) = 0x45;
                *(undefined8 *)(piVar6 + 2) = extraout_x8;
                piVar6[4] = iVar5;
                if (iVar2 < iVar3) {
                  *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = piVar6;
                  *(int *)(param_1 + 0x38) = iVar2 + 1;
                  cVar10 = *pcVar11;
                  goto joined_r0x003d7a80;
                }
              }
              cVar10 = *pcVar11;
              piVar6 = (int *)0x0;
            }
          }
        }
        goto joined_r0x003d7a80;
      }
      if (pcVar11[1] != 't') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar11 + 1;
      piVar6 = (int *)0x0;
      cVar10 = pcVar11[1];
      if (cVar10 != 't') goto joined_r0x003d7a80;
      *(char **)(param_1 + 0x18) = pcVar11 + 2;
      iVar5 = FUN_003d4668();
      if (-1 < iVar5) {
        iVar1 = *(int *)(param_1 + 0x28);
        pcVar11 = *(char **)(param_1 + 0x18);
        if (iVar1 < *(int *)(param_1 + 0x2c)) {
          lVar9 = *(long *)(param_1 + 0x20);
          iVar2 = *(int *)(param_1 + 0x38);
          iVar3 = *(int *)(param_1 + 0x3c);
          piVar6 = (int *)(lVar9 + (long)iVar1 * 0x18);
          piVar6[1] = 0;
          *(int *)(param_1 + 0x28) = iVar1 + 1;
          *(undefined4 *)(lVar9 + (long)iVar1 * 0x18) = 0x47;
          *(long *)(piVar6 + 2) = (long)iVar5;
          if (iVar2 < iVar3) {
            *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = piVar6;
            *(int *)(param_1 + 0x38) = iVar2 + 1;
            cVar10 = *pcVar11;
            goto joined_r0x003d7a80;
          }
        }
        cVar10 = *pcVar11;
        piVar6 = (int *)0x0;
        goto joined_r0x003d7a80;
      }
    }
  }
  cVar10 = **(char **)(param_1 + 0x18);
joined_r0x003d7a80:
  if (cVar10 == 'B') {
    piVar6 = (int *)FUN_003d48d8(param_1,piVar6);
    return piVar6;
  }
  return piVar6;
}

