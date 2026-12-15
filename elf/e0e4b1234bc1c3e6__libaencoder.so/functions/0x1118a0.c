// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: AudioAACENCTnsEncodeFilterOnly
// address: 0x1118a0
// body: available
// range: 0x1118a0-0x111a7b inclusive
// range: 0x111a80-0x111b7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1119cc to 0x111118 FUN_00111118 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCTnsEncodeFilterOnly
               (int *param_1,int param_2,int param_3,int param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  if (param_4 == 2) {
    iVar1 = param_1[4];
    iVar6 = 0x80;
    uVar5 = 8;
    iVar2 = param_1[2];
    if (iVar1 < param_1[2]) {
      iVar2 = iVar1;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  else {
    iVar1 = param_1[3];
    iVar6 = 0x400;
    uVar5 = 1;
    iVar2 = param_1[1];
    if (iVar1 < param_1[1]) {
      iVar2 = iVar1;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  if (param_3 < iVar2) {
    iVar2 = param_3;
  }
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  lVar4 = (long)iVar2;
  lVar3 = (long)param_2;
  if (*param_1 == 0) {
LAB_001119e8:
    if (uVar5 == 1) {
      return;
    }
    if (*param_1 != 0) goto LAB_0011192c;
LAB_001119f8:
    if (uVar5 < 3) {
      return;
    }
    if (*param_1 != 0) goto LAB_0011193c;
LAB_00111a08:
    if (uVar5 < 4) {
      return;
    }
    if (*param_1 != 0) goto LAB_0011194c;
LAB_00111a18:
    if (uVar5 < 5) {
      return;
    }
    if (*param_1 != 0) goto LAB_0011195c;
    if (uVar5 == 5) {
      return;
    }
  }
  else {
    if (param_1[8] != 0) {
      iVar2 = *(int *)(param_5 + lVar4 * 4);
      FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)iVar2 * 8,param_1 + 10);
      goto LAB_001119e8;
    }
    if (uVar5 == 1) {
      return;
    }
LAB_0011192c:
    if (param_1[0x1c2] != 0) {
      iVar2 = *(int *)(param_5 + lVar4 * 4);
      FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar6 + iVar2) * 8,
                   param_1 + 0x1c4);
      goto LAB_001119f8;
    }
    if (uVar5 < 3) {
      return;
    }
LAB_0011193c:
    if (param_1[0x37c] != 0) {
      iVar2 = *(int *)(param_5 + lVar4 * 4);
      FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar2 + iVar6 * 2) * 8,
                   param_1 + 0x37e);
      goto LAB_00111a08;
    }
    if (uVar5 < 4) {
      return;
    }
LAB_0011194c:
    if (param_1[0x536] != 0) {
      iVar2 = *(int *)(param_5 + lVar4 * 4);
      FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar6 * 3 + iVar2) * 8,
                   param_1 + 0x538);
      goto LAB_00111a18;
    }
    if (uVar5 < 5) {
      return;
    }
LAB_0011195c:
    if (param_1[0x6f0] == 0) {
      if (uVar5 < 6) {
        return;
      }
      iVar2 = param_1[0x8aa];
    }
    else {
      iVar2 = *(int *)(param_5 + lVar4 * 4);
      FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar2 + iVar6 * 4) * 8,
                   param_1 + 0x6f2);
      if (uVar5 < 6) {
        return;
      }
      if (*param_1 == 0) goto LAB_00111a30;
      iVar2 = param_1[0x8aa];
    }
    if (iVar2 == 0) {
      if (uVar5 < 7) {
        return;
      }
      goto LAB_0011197c;
    }
    iVar2 = *(int *)(param_5 + lVar4 * 4);
    FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar6 * 5 + iVar2) * 8,
                 param_1 + 0x8ac);
  }
LAB_00111a30:
  if (uVar5 < 7) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
LAB_0011197c:
  if (param_1[0xa64] == 0) {
    if (uVar5 != 8) {
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_5 + lVar4 * 4);
    FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar2 + iVar6 * 6) * 8,
                 param_1 + 0xa66);
    if (uVar5 != 8) {
      return;
    }
    if (*param_1 == 0) {
      return;
    }
  }
  if (param_1[0xc1e] == 0) {
    return;
  }
  iVar2 = *(int *)(param_5 + lVar4 * 4);
  FUN_00111118(*(int *)(param_5 + lVar3 * 4) - iVar2,param_6 + (long)(iVar6 * 7 + iVar2) * 8,
               param_1 + 0xc20);
  return;
}

