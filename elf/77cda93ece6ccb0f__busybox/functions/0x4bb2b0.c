// 功能：功能未能确认；函数体调用了 FUN_004b601c、FUN_00437fd0。
// rea decompile_all
// name: FUN_004bb2b0
// address: 0x4bb2b0
// body: available
// range: 0x4bb2b0-0x4bb79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004bb2b0(long *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  long *local_28;
  undefined **local_10;
  
  piVar3 = DAT_00529358;
  DAT_00529358[0x60] = DAT_00529358[0x60] + 1;
  plVar10 = param_1;
  while (plVar10 != (long *)0x0) {
    iVar5 = (int)plVar10[7];
    plVar10 = (long *)*plVar10;
    if ((iVar5 == 6 || iVar5 == 0xb) &&
       ((plVar10 == (long *)0x0 ||
        (((int)plVar10[7] != 9 && ((int)plVar10[7] != 0xb || iVar5 == 0xb)))))) {
      FUN_004b601c("malformed for");
      piVar3[0x60] = piVar3[0x60] + -1;
      return 1;
    }
  }
  uVar13 = 0;
  piVar3[0xf] = piVar3[0xf] + 1;
  uVar6 = piVar3[0x1b];
  plVar10 = (long *)0x0;
  lVar12 = 0;
  uVar4 = 0x11;
  local_28 = (long *)0x0;
  local_10 = &PTR_DAT_004cdab0;
  plVar11 = (long *)0x0;
  iVar5 = 0;
  do {
    while( true ) {
      piVar3 = DAT_00529358;
      if (((param_1 == (long *)0x0) || (DAT_00529358[0x17] != 0)) || (DAT_00529358[0x19] == 1))
      goto LAB_004bb734;
      iVar1 = DAT_00529358[0x14];
      uVar9 = *(uint *)(param_1 + 7);
      iVar2 = (int)param_1[6];
      if (((uVar9 & 0xfffffffd) == 1) || (iVar2 != 0)) {
        DAT_00529358[0x14] = iVar1 + 1;
      }
      if (uVar9 - 6 < 3 && plVar11 == (long *)0x0) {
        piVar3[0x23] = piVar3[0x23] + 1;
        plVar11 = param_1;
      }
      if ((uVar4 != uVar9) || ((uVar6 != 0 || iVar5 != 2 && (uVar6 == 0 || iVar5 != 1)))) break;
LAB_004bb6d0:
      if ((*param_1 != 0) && (*(int *)(*param_1 + 0x38) - 9U < 2)) {
        if (uVar9 == 7) {
          if (uVar6 == 0) goto LAB_004bb720;
          DAT_00529358[0x1b] = 0;
LAB_004bb6fc:
          uVar6 = 0;
LAB_004bb734:
          piVar3 = DAT_00529358;
          DAT_00529358[0xf] = DAT_00529358[0xf] + -1;
          if (plVar11 != (long *)0x0) {
            piVar3[0x23] = piVar3[0x23] + -1;
          }
          FUN_00437fd0(local_28);
          FUN_00437fd0(lVar12);
          piVar3[0x60] = piVar3[0x60] + -1;
          return uVar6;
        }
        if (uVar9 == 8) {
          if (uVar6 != 0) {
            uVar9 = uVar4;
            goto LAB_004bb778;
          }
          goto LAB_004bb734;
        }
      }
      if (uVar9 != 10) goto LAB_004bb720;
LAB_004bb72c:
      param_1 = plVar11;
      iVar5 = iVar2;
    }
    if (uVar13 == 0) {
      if (uVar9 - 3 < 2) goto LAB_004bb734;
LAB_004bb438:
      if (uVar9 == 6) {
        if (plVar10 == (long *)0x0) {
          if (*(int *)(*param_1 + 0x38) == 0xb) {
            ppuVar7 = *(undefined ***)(*(long *)(*param_1 + 0x28) + 0x28);
            if (ppuVar7 == (undefined **)0x0) {
              piVar3[0x1b] = 0;
              goto LAB_004bb6fc;
            }
          }
          else {
            ppuVar7 = local_10;
          }
          plVar10 = (long *)FUN_004ba5b0(ppuVar7,3);
          local_28 = plVar10;
        }
        if (*plVar10 != 0) {
          plVar10 = plVar10 + 1;
          uVar8 = FUN_004a5d8c("%s=%s",**(undefined8 **)(param_1[5] + 0x28));
          FUN_004b6c34(uVar8,0);
          goto LAB_004bb778;
        }
        FUN_00437fd0(local_28);
        local_28 = (long *)0x0;
        goto LAB_004bb734;
      }
      if (uVar9 == 0xb) goto LAB_004bb778;
      uVar4 = uVar9;
      if (uVar9 == 10) goto LAB_004bb72c;
      if (uVar9 == 0xc) {
        lVar12 = FUN_004ba64c(**(undefined8 **)(param_1[5] + 0x28),1);
        goto LAB_004bb778;
      }
      if (uVar9 != 0xe) {
        if (uVar9 == 0xf) {
          if (uVar13 != 0) goto LAB_004bb778;
        }
        else if (lVar12 != 0 && uVar9 == 0x10) {
          uVar6 = 0;
          piVar3[0x1b] = 0;
        }
        if ((int)param_1[1] == 0) {
          if (*piVar3 == 0) goto LAB_004bb778;
        }
        else {
          piVar3[0x18] = 0;
          uVar6 = FUN_004bb9ac(param_1);
          if (uVar6 != 0xffffffff) {
            piVar3[0x1b] = uVar6;
            FUN_004b8fa4();
            iVar5 = piVar3[0x18];
            if (iVar5 == 0) {
              if (piVar3[0x19] != 1) goto LAB_004bb688;
            }
            else {
              if (plVar11 != (long *)0x0) {
                iVar1 = piVar3[0x22];
                piVar3[0x22] = iVar1 + -1;
                if (iVar1 + -1 != 0) goto LAB_004bb5fc;
                piVar3[0x18] = 0;
              }
              if (piVar3[0x22] == 0 && iVar5 != 1) goto LAB_004bb72c;
            }
LAB_004bb5fc:
            FUN_004b50c4(0,0);
            goto LAB_004bb734;
          }
          if ((int)param_1[6] == 3) {
            if (piVar3[0xf] == 1) {
              FUN_004b4d4c(param_1);
            }
            uVar6 = 0;
            iVar5 = *(int *)(param_1[5] + (long)(int)param_1[1] * 0x38 + -0x38);
            piVar3[0x1d] = 0;
            piVar3[10] = iVar5;
          }
          else if ((piVar3[0xf] == 1) && (*piVar3 != 0)) {
            uVar6 = FUN_004b5210(param_1);
          }
          else {
            uVar6 = FUN_004b50c4(param_1,0);
          }
          piVar3[0x1b] = uVar6;
          FUN_004b8fa4();
LAB_004bb688:
          if (((uVar6 != 0) && (*(char *)((long)DAT_00529358 + 0x56) != '\0')) &&
             (DAT_00529358[0x14] == 0)) {
            FUN_004b9ffc(uVar6);
          }
          DAT_00529358[0x14] = iVar1;
          if ((uVar9 & 0xfffffffd) == 1) {
            uVar13 = uVar6;
          }
        }
        FUN_004b50c4(0,0);
        goto LAB_004bb6d0;
      }
      if (lVar12 == 0) goto LAB_004bb734;
      plVar14 = *(long **)(param_1[5] + 0x28);
      while( true ) {
        if (*plVar14 == 0) break;
        uVar8 = FUN_004ba64c(*plVar14,1,0);
        iVar5 = FUN_0044bc28(uVar8,lVar12,0);
        uVar13 = (uint)(iVar5 != 0);
        FUN_00437fd0(uVar8);
        if (iVar5 == 0) {
          FUN_00437fd0(lVar12);
          lVar12 = 0;
          break;
        }
        plVar14 = plVar14 + 1;
      }
    }
    else {
      if (uVar9 != 2) goto LAB_004bb438;
      uVar6 = 0;
      piVar3[0x1b] = 0;
    }
LAB_004bb778:
    uVar4 = uVar9;
LAB_004bb720:
    param_1 = (long *)*param_1;
    iVar5 = iVar2;
  } while( true );
}

