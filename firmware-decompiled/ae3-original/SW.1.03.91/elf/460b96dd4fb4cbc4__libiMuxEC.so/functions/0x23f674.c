// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0023f674
// address: 0x23f674
// body: available
// range: 0x23f674-0x23f677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f674(int param_1,ulong param_2,uint param_3,char *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ERR_STATE *pEVar4;
  long lVar5;
  
  pEVar4 = ERR_get_state();
  if (pEVar4 != (ERR_STATE *)0x0) {
    uVar1 = pEVar4->top + 1;
    uVar2 = -uVar1;
    uVar1 = uVar1 & 0xf;
    if (-1 < (int)uVar2) {
      uVar1 = -(uVar2 & 0xf);
    }
    pEVar4->top = uVar1;
    if (uVar1 == pEVar4->bottom) {
      uVar3 = -(uVar1 + 1);
      uVar2 = uVar1 + 1 & 0xf;
      if (-1 < (int)uVar3) {
        uVar2 = -(uVar3 & 0xf);
      }
      pEVar4->bottom = uVar2;
    }
    lVar5 = (long)(int)uVar1;
    pEVar4->err_flags[lVar5] = 0;
    pEVar4->err_buffer[lVar5] =
         (param_2 & 0xfff) << 0xc | (ulong)param_3 & 0xfff | (ulong)(uint)(param_1 << 0x18);
    pEVar4->err_file[lVar5] = param_4;
    pEVar4->err_line[lVar5] = param_5;
    if ((pEVar4->err_data[lVar5] != (char *)0x0) && ((pEVar4->err_data_flags[lVar5] & 1U) != 0)) {
      CRYPTO_free(pEVar4->err_data[lVar5]);
      lVar5 = (long)pEVar4->top;
      pEVar4->err_data[lVar5] = (char *)0x0;
    }
    pEVar4->err_data_flags[lVar5] = 0;
  }
  return;
}

