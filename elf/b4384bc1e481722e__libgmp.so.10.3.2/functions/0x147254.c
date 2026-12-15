// 功能：功能未能确认；可见对 vsnprintf 的调用。
// rea decompile_all
// name: FUN_00147254
// address: 0x147254
// body: available
// range: 0x147254-0x147333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147254(long param_1,char *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t __maxlen;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = 0x100;
  while( true ) {
    puVar1 = __gmp_reallocate_func;
    uVar5 = lVar3 + *(long *)(param_1 + 0x10);
    if (*(ulong *)(param_1 + 0x18) <= uVar5) {
      *(ulong *)(param_1 + 0x18) = uVar5 * 2;
      uVar4 = (*(code *)puVar1)(*(undefined8 *)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = uVar4;
    }
    local_40 = *param_3;
    uStack_38 = param_3[1];
    local_30 = param_3[2];
    uStack_28 = param_3[3];
    __maxlen = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
    local_20 = local_40;
    uStack_18 = uStack_38;
    local_10 = local_30;
    uStack_8 = uStack_28;
    iVar2 = vsnprintf((char *)(*(long *)(param_1 + 8) + *(long *)(param_1 + 0x10)),__maxlen,param_2,
                      &local_40);
    if (iVar2 == -1) {
      iVar2 = (int)__maxlen + -1;
    }
    uVar5 = (ulong)iVar2;
    if (uVar5 < __maxlen - 1) break;
    lVar3 = (long)(iVar2 + 2);
    if (uVar5 == __maxlen - 1) {
      lVar3 = __maxlen * 2;
    }
  }
  *(ulong *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + uVar5;
  return;
}

