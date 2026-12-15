// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0024027c
// address: 0x24027c
// body: available
// range: 0x24027c-0x24027f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024027c(undefined8 *param_1,int *param_2)

{
  ERR_STATE *pEVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    uVar6 = pEVar1->top;
    uVar3 = pEVar1->bottom;
    while (uVar3 != uVar6) {
      lVar5 = (long)(int)uVar6;
      if (((uint)pEVar1->err_flags[lVar5] >> 1 & 1) == 0) {
        uVar4 = -(uVar3 + 1);
        uVar3 = uVar3 + 1 & 0xf;
        if (-1 < (int)uVar4) {
          uVar3 = -(uVar4 & 0xf);
        }
        lVar5 = (long)(int)uVar3;
        if (((uint)pEVar1->err_flags[lVar5] >> 1 & 1) == 0) {
          uVar2 = pEVar1->err_buffer[lVar5];
          if (param_1 == (undefined8 *)0x0 || param_2 == (int *)0x0) {
            return uVar2;
          }
          if (pEVar1->err_file[lVar5] == (char *)0x0) {
            *param_1 = &DAT_00304588;
            *param_2 = 0;
            return uVar2;
          }
          *param_1 = pEVar1->err_file[lVar5];
          *param_2 = pEVar1->err_line[lVar5];
          return uVar2;
        }
        pEVar1->bottom = uVar3;
        pEVar1->err_flags[lVar5] = 0;
        pEVar1->err_buffer[lVar5] = 0;
        if ((pEVar1->err_data[lVar5] != (char *)0x0) && ((pEVar1->err_data_flags[lVar5] & 1U) != 0))
        {
          CRYPTO_free(pEVar1->err_data[lVar5]);
          uVar3 = pEVar1->bottom;
          uVar6 = pEVar1->top;
          lVar5 = (long)(int)uVar3;
          pEVar1->err_data[lVar5] = (char *)0x0;
        }
        pEVar1->err_data_flags[lVar5] = 0;
        pEVar1->err_file[lVar5] = (char *)0x0;
        pEVar1->err_line[lVar5] = -1;
      }
      else {
        pEVar1->err_flags[lVar5] = 0;
        pEVar1->err_buffer[lVar5] = 0;
        uVar4 = uVar6;
        if ((pEVar1->err_data[lVar5] != (char *)0x0) && ((pEVar1->err_data_flags[lVar5] & 1U) != 0))
        {
          CRYPTO_free(pEVar1->err_data[lVar5]);
          uVar4 = pEVar1->top;
          uVar3 = pEVar1->bottom;
          lVar5 = (long)(int)uVar4;
          pEVar1->err_data[lVar5] = (char *)0x0;
        }
        uVar6 = uVar4 - 1;
        if ((int)uVar4 < 1) {
          uVar6 = 0xf;
        }
        pEVar1->err_data_flags[lVar5] = 0;
        pEVar1->err_file[lVar5] = (char *)0x0;
        pEVar1->err_line[lVar5] = -1;
        pEVar1->top = uVar6;
      }
    }
  }
  return 0;
}

