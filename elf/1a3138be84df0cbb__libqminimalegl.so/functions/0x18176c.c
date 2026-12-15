// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2e2 处的操作。
// rea decompile_all
// name: FUN_0018176c
// address: 0x18176c
// body: available
// range: 0x18176c-0x1817ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1817e0 to 0x171a4c FUN_00171a4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018176c(long param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x19c) >> 0xf & 1) == 0) {
      if (*(char *)(param_1 + 0x2d7) == '\0') {
        if (*(byte *)(param_1 + 0x2d8) < 8) {
          pcVar3 = "png_set_filler is invalid for low bit depth gray output";
          goto LAB_001817e0;
        }
        uVar2 = 2;
      }
      else {
        if (*(char *)(param_1 + 0x2d7) != '\x02') {
          pcVar3 = "png_set_filler: inappropriate color type";
LAB_001817e0:
          FUN_00171a4c(param_1,pcVar3);
          return;
        }
        uVar2 = 4;
      }
      *(undefined1 *)(param_1 + 0x2dc) = uVar2;
    }
    else {
      *(undefined2 *)(param_1 + 0x2e2) = param_2;
    }
    *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) | 0x8000;
    uVar1 = *(uint *)(param_1 + 0x1a0) | 0x80;
    if (param_3 != 1) {
      uVar1 = *(uint *)(param_1 + 0x1a0) & 0xffffff7f;
    }
    *(uint *)(param_1 + 0x1a0) = uVar1;
  }
  return;
}

