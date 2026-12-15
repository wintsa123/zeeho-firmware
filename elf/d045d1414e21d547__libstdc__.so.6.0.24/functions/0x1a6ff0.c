// 功能：功能未能确认；函数体调用了 FUN_001a5868、FUN_001a52d0。
// rea decompile_all
// name: FUN_001a6ff0
// address: 0x1a6ff0
// body: available
// range: 0x1a6ff0-0x1a7607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a7348 to 0x1a33c0 FUN_001a33c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001a6ff0(long param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint *extraout_x8;
  char *pcVar15;
  char *extraout_x8_00;
  ulong uVar16;
  ulong extraout_x9;
  undefined8 extraout_x10;
  undefined8 extraout_x11;
  
  pcVar10 = *(char **)(param_1 + 0x18);
  if (*pcVar10 == 'G' || *pcVar10 == 'T') {
    iVar4 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar4 + 0x14;
    if (*pcVar10 == 'T') {
      *(char **)(param_1 + 0x18) = pcVar10 + 1;
      if (pcVar10[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar10 + 2;
      bVar2 = pcVar10[1];
      if (bVar2 == 0x53) {
        puVar5 = (uint *)FUN_001a5868();
        uVar8 = 0;
        uVar9 = 0xd;
      }
      else if (bVar2 < 0x54) {
        if (bVar2 == 0x48) {
          puVar5 = (uint *)FUN_001a52d0();
          uVar8 = 0;
          uVar9 = 0x14;
        }
        else if (bVar2 < 0x49) {
          if (bVar2 == 0x43) {
            uVar8 = FUN_001a5868();
            iVar4 = FUN_001a3650(param_1 + 0x18);
            if (iVar4 < 0) {
              return (uint *)0x0;
            }
            if (**(char **)(param_1 + 0x18) != '_') {
              return (uint *)0x0;
            }
            *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
            puVar5 = (uint *)FUN_001a5868(param_1);
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 5;
            uVar9 = 0xb;
          }
          else {
            if (bVar2 != 0x46) {
              return (uint *)0x0;
            }
            puVar5 = (uint *)FUN_001a5868();
            uVar8 = 0;
            uVar9 = 0xe;
          }
        }
        else if (bVar2 == 0x49) {
          puVar5 = (uint *)FUN_001a5868();
          uVar8 = 0;
          uVar9 = 0xc;
        }
        else {
          if (bVar2 != 0x4a) {
            return (uint *)0x0;
          }
          puVar5 = (uint *)FUN_001a5868();
          uVar8 = 0;
          uVar9 = 0x12;
        }
      }
      else if (bVar2 == 0x57) {
        puVar5 = (uint *)FUN_001a52d0();
        uVar8 = 0;
        uVar9 = 0x15;
      }
      else if (bVar2 < 0x58) {
        if (bVar2 == 0x54) {
          *(int *)(param_1 + 0x50) = iVar4 + 10;
          puVar5 = (uint *)FUN_001a5868();
          uVar8 = 0;
          uVar9 = 10;
        }
        else {
          if (bVar2 != 0x56) {
            return (uint *)0x0;
          }
          *(int *)(param_1 + 0x50) = iVar4 + 0xf;
          puVar5 = (uint *)FUN_001a5868();
          uVar8 = 0;
          uVar9 = 9;
        }
      }
      else if (bVar2 == 0x68) {
        iVar4 = FUN_001a4038();
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        puVar5 = (uint *)FUN_001a6ff0(param_1,0);
        uVar8 = 0;
        uVar9 = 0xf;
      }
      else if (bVar2 == 0x76) {
        iVar4 = FUN_001a4038();
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        puVar5 = (uint *)FUN_001a6ff0(param_1,0);
        uVar8 = 0;
        uVar9 = 0x10;
      }
      else {
        if (bVar2 != 99) {
          return (uint *)0x0;
        }
        iVar4 = FUN_001a4038(param_1,0);
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        iVar4 = FUN_001a4038(param_1,0);
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        puVar5 = (uint *)FUN_001a6ff0(param_1,0);
        uVar8 = 0;
        uVar9 = 0x11;
      }
    }
    else {
      if (*pcVar10 != 'G') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar10 + 1;
      if (pcVar10[1] == '\0') {
        return (uint *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar10 + 2;
      bVar2 = pcVar10[1];
      if (bVar2 == 0x54) {
        if ((pcVar10[2] == '\0') || (*(char **)(param_1 + 0x18) = pcVar10 + 3, pcVar10[2] != 'n')) {
          puVar5 = (uint *)FUN_001a6ff0(param_1,0);
          uVar8 = 0;
          uVar9 = 0x48;
        }
        else {
          puVar5 = (uint *)FUN_001a6ff0(param_1,0);
          uVar8 = 0;
          uVar9 = 0x49;
        }
      }
      else if (bVar2 < 0x55) {
        if (bVar2 == 0x41) {
          puVar5 = (uint *)FUN_001a6ff0(param_1,0);
          uVar8 = 0;
          uVar9 = 0x17;
        }
        else {
          if (bVar2 != 0x52) {
            return (uint *)0x0;
          }
          uVar8 = FUN_001a52d0();
          uVar8 = FUN_001a36f0(uVar8,param_1);
          uVar9 = 0x16;
          puVar5 = extraout_x8;
        }
      }
      else if (bVar2 == 0x56) {
        puVar5 = (uint *)FUN_001a52d0();
        uVar8 = 0;
        uVar9 = 0x13;
      }
      else {
        if (bVar2 != 0x72) {
          return (uint *)0x0;
        }
        iVar4 = FUN_001a3650(param_1 + 0x18);
        if (iVar4 < 2) {
          return (uint *)0x0;
        }
        pcVar10 = *(char **)(param_1 + 0x18);
        if (*pcVar10 == '\0') {
          return (uint *)0x0;
        }
        pcVar15 = pcVar10 + 1;
        *(char **)(param_1 + 0x18) = pcVar15;
        if (*pcVar10 != '_') {
          return (uint *)0x0;
        }
        uVar16 = (ulong)(iVar4 - 1);
        uVar9 = 0x18;
        uVar8 = 0x40;
        puVar7 = (uint *)0x0;
        do {
          if (*pcVar15 == '\0') {
            return (uint *)0x0;
          }
          iVar4 = (int)uVar16;
          if (*pcVar15 == '$') {
            bVar2 = pcVar15[1];
            uVar6 = (uint)bVar2;
            if (bVar2 == 0x53) {
              uVar6 = 0x2f;
            }
            else if (bVar2 == 0x5f) {
              uVar6 = 0x2e;
            }
            else if (bVar2 != 0x24) {
              return (uint *)0x0;
            }
            iVar1 = *(int *)(param_1 + 0x28);
            pcVar15 = (char *)(*(long *)(param_1 + 0x18) + 2);
            if (*(int *)(param_1 + 0x2c) <= iVar1) {
              *(char **)(param_1 + 0x18) = pcVar15;
              return (uint *)0x0;
            }
            lVar13 = *(long *)(param_1 + 0x20);
            lVar12 = (long)iVar1 * (long)(int)uVar9;
            uVar3 = iVar4 - 2;
            puVar5 = (uint *)(lVar13 + lVar12);
            puVar5[1] = 0;
            *(int *)(param_1 + 0x28) = iVar1 + 1;
            *(int *)(lVar13 + lVar12) = (int)uVar8;
            puVar5[2] = uVar6;
            *(char **)(param_1 + 0x18) = pcVar15;
          }
          else {
            lVar12 = 1;
            do {
              uVar6 = (uint)lVar12;
              if (iVar4 <= (int)uVar6) break;
              pcVar10 = pcVar15 + lVar12;
              lVar12 = lVar12 + 1;
            } while (*pcVar10 != '$' && *pcVar10 != '\0');
            iVar1 = *(int *)(param_1 + 0x28);
            if (*(int *)(param_1 + 0x2c) <= iVar1) {
              *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (long)(int)uVar6;
              return (uint *)0x0;
            }
            lVar14 = *(long *)(param_1 + 0x20);
            lVar13 = (long)iVar1 * (long)(int)uVar9;
            *(int *)(param_1 + 0x28) = iVar1 + 1;
            puVar5 = (uint *)(lVar14 + lVar13);
            lVar12 = *(long *)(param_1 + 0x18);
            uVar3 = iVar4 - uVar6;
            puVar5[1] = 0;
            *(undefined4 *)(lVar14 + lVar13) = 0;
            *(char **)(puVar5 + 2) = pcVar15;
            pcVar15 = (char *)(lVar12 + (int)uVar6);
            puVar5[4] = uVar6;
            *(char **)(param_1 + 0x18) = pcVar15;
          }
          uVar16 = (ulong)uVar3;
          if (puVar7 != (uint *)0x0) {
            puVar5 = (uint *)FUN_001a33c0(param_1,0x3f);
            pcVar15 = extraout_x8_00;
            uVar16 = extraout_x9;
            uVar8 = extraout_x10;
            uVar9 = extraout_x11;
            if (puVar5 == (uint *)0x0) {
              return (uint *)0x0;
            }
          }
          puVar7 = puVar5;
        } while (0 < (int)uVar16);
        uVar8 = 0;
        uVar9 = 0x3e;
      }
    }
    goto LAB_001a7338;
  }
  puVar5 = (uint *)FUN_001a52d0();
  param_2 = param_2 & 1;
  if (puVar5 == (uint *)0x0) {
    param_2 = 0;
  }
  if ((param_2 != 0) && ((*(uint *)(param_1 + 0x10) & 1) == 0)) {
    uVar6 = *puVar5;
    while (uVar6 - 0x1c < 5) {
      puVar5 = *(uint **)(puVar5 + 2);
      uVar6 = *puVar5;
    }
    if (uVar6 == 2) {
      puVar11 = *(undefined4 **)(puVar5 + 4);
      while (iVar4 = FUN_001a3628(*puVar11), iVar4 != 0) {
        puVar11 = *(undefined4 **)(puVar11 + 2);
      }
      *(undefined4 **)(puVar5 + 4) = puVar11;
    }
    return puVar5;
  }
  if ((**(char **)(param_1 + 0x18) == 'E' || **(char **)(param_1 + 0x18) == '\0') ||
      puVar5 == (uint *)0x0) {
    return puVar5;
  }
  puVar7 = puVar5;
  do {
    uVar6 = *puVar7;
    if (uVar6 < 0x21) {
      if (uVar6 < 0x1c) {
        if (uVar6 != 4) goto LAB_001a7320;
        puVar7 = *(uint **)(puVar7 + 2);
        goto joined_r0x001a71f8;
      }
    }
    else if ((uVar6 != 0x4c) && ((uVar6 < 0x4c || (1 < uVar6 - 0x4e)))) goto LAB_001a7320;
    puVar7 = *(uint **)(puVar7 + 2);
  } while (puVar7 != (uint *)0x0);
  uVar8 = 0;
  goto LAB_001a7324;
joined_r0x001a71f8:
  if (puVar7 == (uint *)0x0) goto LAB_001a7228;
  uVar6 = *puVar7;
  if (8 < uVar6) {
    if (uVar6 == 0x34) goto LAB_001a7320;
    goto LAB_001a7228;
  }
  if (6 < uVar6) goto LAB_001a7320;
  if (1 < uVar6 - 1) goto LAB_001a7228;
  puVar7 = *(uint **)(puVar7 + 4);
  goto joined_r0x001a71f8;
LAB_001a7228:
  uVar8 = 1;
  goto LAB_001a7324;
LAB_001a7320:
  uVar8 = 0;
LAB_001a7324:
  uVar8 = FUN_001a6958(param_1,uVar8);
  uVar9 = 3;
LAB_001a7338:
  puVar5 = (uint *)FUN_001a33c0(param_1,uVar9,puVar5,uVar8);
  return puVar5;
}

