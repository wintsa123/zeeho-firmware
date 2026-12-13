// 功能：功能未能确认；可见调用方 QRegion::intersected。
// rea decompile_all
// name: FUN_00360a34
// address: 0x360a34
// body: available
// range: 0x360a34-0x360dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360a34(int *param_1,int *param_2,int *param_3,code *param_4,code *param_5,code *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_8 [8];
  
  iVar7 = *param_2;
  if (iVar7 == 1) {
    piVar12 = param_2 + 4;
  }
  else {
    piVar12 = (int *)(*(long *)(param_2 + 2) + *(long *)(*(long *)(param_2 + 2) + 0x10));
  }
  iVar8 = *param_3;
  if (iVar8 == 1) {
    piVar9 = param_3 + 4;
  }
  else {
    piVar9 = (int *)(*(long *)(param_3 + 2) + *(long *)(*(long *)(param_3 + 2) + 0x10));
  }
  FUN_00364b50(param_1);
  FUN_00364778(auStack_8,param_1 + 2);
  *param_1 = 0;
  piVar1 = piVar12 + (long)iVar7 * 4;
  piVar2 = piVar9 + (long)iVar8 * 4;
  uVar6 = 0;
  iVar7 = *param_3;
  if (*param_3 < *param_2) {
    iVar7 = *param_2;
  }
  FUN_00364a84(param_1 + 2,iVar7 << 1);
  iVar7 = param_3[5];
  if (param_2[5] < param_3[5]) {
    iVar7 = param_2[5];
  }
  iVar7 = iVar7 + -1;
  do {
    iVar8 = piVar12[1];
    iVar4 = *param_1;
    for (piVar11 = piVar12; (piVar11 != piVar1 && (iVar8 == piVar11[1])); piVar11 = piVar11 + 4) {
    }
    iVar5 = piVar9[1];
    for (piVar10 = piVar9; (piVar10 != piVar2 && (iVar5 == piVar10[1])); piVar10 = piVar10 + 4) {
    }
    if (iVar8 < iVar5) {
      iVar3 = iVar7 + 1;
      if (iVar7 + 1 < iVar8) {
        iVar3 = iVar8;
      }
      iVar7 = iVar5 + -1;
      if (piVar12[3] < iVar5 + -1) {
        iVar7 = piVar12[3];
      }
      if (param_5 != (code *)0x0 && iVar3 <= iVar7) {
        (*param_5)(param_1,piVar12,piVar11);
      }
      iVar8 = piVar9[1];
    }
    else if (iVar5 < iVar8) {
      iVar3 = iVar7 + 1;
      if (iVar7 + 1 < iVar5) {
        iVar3 = iVar5;
      }
      iVar7 = iVar8 + -1;
      if (piVar9[3] < iVar8 + -1) {
        iVar7 = piVar9[3];
      }
      if (param_6 != (code *)0x0 && iVar3 <= iVar7) {
        (*param_6)(param_1,piVar9,piVar10);
      }
      iVar8 = piVar12[1];
    }
    if (*param_1 != iVar4) {
      uVar6 = FUN_00360728(param_1,uVar6,iVar4);
    }
    iVar4 = *param_1;
    iVar7 = piVar12[3];
    if (piVar9[3] < piVar12[3]) {
      iVar7 = piVar9[3];
    }
    if (iVar8 <= iVar7) {
      (*param_4)(param_1,piVar12,piVar11,piVar9,piVar10,iVar8,iVar7);
    }
    if (*param_1 != iVar4) {
      uVar6 = FUN_00360728(param_1,uVar6,iVar4);
    }
    if (piVar12[3] == iVar7) {
      piVar12 = piVar11;
    }
    if (piVar9[3] == iVar7) {
      piVar9 = piVar10;
    }
  } while (piVar12 != piVar1 && piVar9 != piVar2);
  iVar8 = *param_1;
  if (piVar12 == piVar1) {
    if (param_6 != (code *)0x0 && piVar9 != piVar2) {
      do {
        iVar4 = piVar9[1];
        for (piVar12 = piVar9; (piVar12 < piVar2 && (piVar12[1] == iVar4)); piVar12 = piVar12 + 4) {
        }
        iVar5 = iVar7 + 1;
        if (iVar7 + 1 < iVar4) {
          iVar5 = iVar4;
        }
        (*param_6)(param_1,piVar9,piVar12,iVar5,piVar9[3]);
        piVar9 = piVar12;
      } while (piVar12 != piVar2);
    }
  }
  else if (param_5 != (code *)0x0) {
    do {
      iVar4 = piVar12[1];
      for (piVar9 = piVar12; (piVar9 < piVar1 && (piVar9[1] == iVar4)); piVar9 = piVar9 + 4) {
      }
      iVar5 = iVar7 + 1;
      if (iVar7 + 1 < iVar4) {
        iVar5 = iVar4;
      }
      (*param_5)(param_1,piVar12,piVar9,iVar5,piVar12[3]);
      piVar12 = piVar9;
    } while (piVar9 != piVar1);
  }
  if (*param_1 != iVar8) {
    FUN_00360728(param_1,uVar6,iVar8);
  }
  iVar7 = *param_1;
  if (iVar7 < 4) {
    iVar7 = 4;
  }
  if (iVar7 < *(int *)(*(long *)(param_1 + 2) + 4) >> 1) {
    FUN_00364a84(param_1 + 2);
  }
  FUN_00364718(auStack_8);
  return;
}

