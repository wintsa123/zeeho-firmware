// 功能：功能未能确认；可见对 memset、printf 的调用。
// rea decompile_all
// name: h264_update_filling_cbr
// address: 0x11a420
// body: available
// range: 0x11a420-0x11a66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h264_update_filling_cbr(long param_1,long param_2,uint param_3,int param_4)

{
  void *__s;
  int iVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0xf7c) / 1000;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0xf78) / iVar2;
  }
  iVar1 = iVar1 >> 3;
  if (*(int *)(param_2 + 4) < iVar1) {
    local_8 = iVar1 - *(int *)(param_2 + 4);
    if (param_3 < *(int *)(param_2 + 4) + local_8) {
      local_8 = param_3 - *(int *)(param_2 + 4);
    }
    if (*(uint *)(param_1 + 0x1360) < (uint)(*(int *)(param_2 + 4) + param_4)) {
      local_4 = (*(int *)(param_2 + 4) + param_4) - *(int *)(param_1 + 0x1360);
    }
    else {
      local_4 = *(int *)(param_2 + 4) + param_4;
    }
    __s = (void *)(*(long *)(param_1 + 0x1368) + (ulong)local_4);
    if (*(uint *)(param_1 + 0x1360) < local_4 + local_8) {
      local_4 = *(int *)(param_1 + 0x1360) - local_4;
      memset(__s,0,(ulong)local_4);
      memset(*(void **)(param_1 + 0x1368),0,(ulong)(local_8 - local_4));
    }
    else {
      memset(__s,0,(ulong)local_8);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: frame:%d, qp:%d, filling_bytes_threshold:%d, filling_bits:%d\n\n",
             _BitStreamReset,"cedarc","h264_update_filling_cbr",0x3b0,*(int *)(param_1 + 0x3e0),
             *(int *)(param_1 + 0x60c),iVar1,local_8);
    }
    *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) + local_8;
  }
  return;
}

