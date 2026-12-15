// 功能：功能未能确认；可见对 history_tokenize、strlen 的调用。
// rea decompile_all
// name: history_arg_extract
// address: 0x103f70
// body: available
// range: 0x103f70-0x1040d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * history_arg_extract(uint param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  size_t sVar6;
  long lVar7;
  int iVar8;
  
  lVar3 = history_tokenize(param_3);
  if (lVar3 == 0) {
    puVar5 = (undefined1 *)0x0;
  }
  else {
    lVar4 = 0;
    do {
      lVar7 = lVar4 * 8;
      uVar2 = (uint)lVar4;
      lVar4 = lVar4 + 1;
    } while (*(long *)(lVar3 + lVar7) != 0);
    if (param_2 < 0) {
      param_2 = uVar2 + param_2 + -1;
    }
    if ((int)param_1 < 0) {
      param_1 = (uVar2 + param_1) - 1;
    }
    if (param_2 == 0x24) {
      param_2 = uVar2 - 1;
    }
    if (param_1 == 0x24) {
      param_1 = uVar2 - 1;
    }
    param_2 = param_2 + 1;
    puVar5 = (undefined1 *)0x0;
    if (((param_2 <= (int)uVar2 && param_1 < uVar2) && (-1 < param_2)) && ((int)param_1 <= param_2))
    {
      iVar8 = 0;
      lVar7 = (long)(int)param_1;
      for (lVar4 = lVar7; (int)lVar4 < param_2; lVar4 = lVar4 + 1) {
        sVar6 = strlen(*(char **)(lVar3 + lVar4 * 8));
        iVar8 = iVar8 + 1 + (int)sVar6;
      }
      puVar5 = (undefined1 *)xmalloc((long)(iVar8 + 1));
      *puVar5 = 0;
      iVar8 = 0;
      for (; (int)lVar7 < param_2; lVar7 = lVar7 + 1) {
        strcpy(puVar5 + iVar8,*(char **)(lVar3 + lVar7 * 8));
        sVar6 = strlen(*(char **)(lVar3 + lVar7 * 8));
        iVar1 = iVar8 + (int)sVar6;
        iVar8 = iVar1;
        if ((int)lVar7 + 1 < param_2) {
          iVar8 = iVar1 + 1;
          puVar5[iVar1] = 0x20;
          puVar5[iVar8] = 0;
        }
      }
    }
    for (lVar4 = 0; (int)lVar4 < (int)uVar2; lVar4 = lVar4 + 1) {
      xfree(*(undefined8 *)(lVar3 + lVar4 * 8));
    }
    xfree(lVar3);
  }
  return puVar5;
}

