// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7430 处的操作。
// rea decompile_all
// name: h265UpdateIntraRefresh
// address: 0x1469ac
// body: available
// range: 0x1469ac-0x146bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265UpdateIntraRefresh(long param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_8;
  char local_4;
  
  if ((param_2 == '\0') && (*(int *)(param_1 + 0x7430) != 0)) {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x7434) != 0) {
      iVar2 = *(int *)(param_1 + 0x6048) / *(int *)(param_1 + 0x7434);
    }
    iVar1 = *(int *)(param_1 + 0x7434);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x6048) / iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x6048) - iVar3 * iVar1;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x7430) = 0;
    }
    else {
      local_8 = (char)iVar2;
      if (iVar1 == 0) {
        local_4 = (char)*(undefined4 *)(param_1 + 0x7438) * local_8;
        local_8 = local_4 + local_8;
      }
      else if (*(int *)(param_1 + 0x7438) < iVar1) {
        local_4 = (local_8 + '\x01') * (char)*(undefined4 *)(param_1 + 0x7438);
        local_8 = local_8 + local_4 + '\x01';
      }
      else if (*(int *)(param_1 + 0x7438) == iVar1) {
        local_4 = (local_8 + '\x01') * (char)*(undefined4 *)(param_1 + 0x7438);
        local_8 = local_4 + local_8;
      }
      else {
        local_4 = (char)*(undefined4 *)(param_1 + 0x7438) * local_8 + (char)iVar1;
        local_8 = local_4 + local_8;
      }
      *(byte *)(param_1 + 0x742f) = *(byte *)(param_1 + 0x742f) | 0x80;
      *(char *)(param_1 + 0x742e) = local_4;
      *(char *)(param_1 + 0x742c) = local_8 + -1;
      *(int *)(param_1 + 0x7438) = *(int *)(param_1 + 0x7438) + 1;
      if (*(int *)(param_1 + 0x7434) <= *(int *)(param_1 + 0x7438)) {
        *(undefined4 *)(param_1 + 0x7438) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x742c) = 0;
  }
  return;
}

