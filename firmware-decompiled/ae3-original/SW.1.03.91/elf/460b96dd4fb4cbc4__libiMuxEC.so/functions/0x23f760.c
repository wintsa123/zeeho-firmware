// 功能：功能未能确认；可见对 ERR_get_state、CRYPTO_free 的调用。
// rea decompile_all
// name: ERR_clear_error
// address: 0x23f760
// body: available
// range: 0x23f760-0x23fabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_clear_error(void)

{
  ERR_STATE *pEVar1;
  char *pcVar2;
  
  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    pEVar1->err_flags[0] = 0;
    pEVar1->err_buffer[0] = 0;
    if ((pEVar1->err_data[0] != (char *)0x0) && ((pEVar1->err_data_flags[0] & 1U) != 0)) {
      CRYPTO_free(pEVar1->err_data[0]);
      pEVar1->err_data[0] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[1];
    pEVar1->err_flags[1] = 0;
    pEVar1->err_buffer[1] = 0;
    pEVar1->err_data_flags[0] = 0;
    pEVar1->err_file[0] = (char *)0x0;
    pEVar1->err_line[0] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[1] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[1] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[2];
    pEVar1->err_flags[2] = 0;
    pEVar1->err_buffer[2] = 0;
    pEVar1->err_data_flags[1] = 0;
    pEVar1->err_file[1] = (char *)0x0;
    pEVar1->err_line[1] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[2] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[2] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[3];
    pEVar1->err_flags[3] = 0;
    pEVar1->err_buffer[3] = 0;
    pEVar1->err_data_flags[2] = 0;
    pEVar1->err_file[2] = (char *)0x0;
    pEVar1->err_line[2] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[3] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[3] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[4];
    pEVar1->err_flags[4] = 0;
    pEVar1->err_buffer[4] = 0;
    pEVar1->err_data_flags[3] = 0;
    pEVar1->err_file[3] = (char *)0x0;
    pEVar1->err_line[3] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[4] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[4] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[5];
    pEVar1->err_flags[5] = 0;
    pEVar1->err_buffer[5] = 0;
    pEVar1->err_data_flags[4] = 0;
    pEVar1->err_file[4] = (char *)0x0;
    pEVar1->err_line[4] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[5] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[5] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[6];
    pEVar1->err_flags[6] = 0;
    pEVar1->err_buffer[6] = 0;
    pEVar1->err_data_flags[5] = 0;
    pEVar1->err_file[5] = (char *)0x0;
    pEVar1->err_line[5] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[6] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[6] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[7];
    pEVar1->err_flags[7] = 0;
    pEVar1->err_buffer[7] = 0;
    pEVar1->err_data_flags[6] = 0;
    pEVar1->err_file[6] = (char *)0x0;
    pEVar1->err_line[6] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[7] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[7] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[8];
    pEVar1->err_flags[8] = 0;
    pEVar1->err_buffer[8] = 0;
    pEVar1->err_data_flags[7] = 0;
    pEVar1->err_file[7] = (char *)0x0;
    pEVar1->err_line[7] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[8] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[8] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[9];
    pEVar1->err_flags[9] = 0;
    pEVar1->err_buffer[9] = 0;
    pEVar1->err_data_flags[8] = 0;
    pEVar1->err_file[8] = (char *)0x0;
    pEVar1->err_line[8] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[9] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[9] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[10];
    pEVar1->err_flags[10] = 0;
    pEVar1->err_buffer[10] = 0;
    pEVar1->err_data_flags[9] = 0;
    pEVar1->err_file[9] = (char *)0x0;
    pEVar1->err_line[9] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[10] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[10] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[0xb];
    pEVar1->err_flags[0xb] = 0;
    pEVar1->err_buffer[0xb] = 0;
    pEVar1->err_data_flags[10] = 0;
    pEVar1->err_file[10] = (char *)0x0;
    pEVar1->err_line[10] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[0xb] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[0xb] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[0xc];
    pEVar1->err_flags[0xc] = 0;
    pEVar1->err_buffer[0xc] = 0;
    pEVar1->err_data_flags[0xb] = 0;
    pEVar1->err_file[0xb] = (char *)0x0;
    pEVar1->err_line[0xb] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[0xc] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[0xc] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[0xd];
    pEVar1->err_flags[0xd] = 0;
    pEVar1->err_buffer[0xd] = 0;
    pEVar1->err_data_flags[0xc] = 0;
    pEVar1->err_file[0xc] = (char *)0x0;
    pEVar1->err_line[0xc] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[0xd] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[0xd] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[0xe];
    pEVar1->err_flags[0xe] = 0;
    pEVar1->err_buffer[0xe] = 0;
    pEVar1->err_data_flags[0xd] = 0;
    pEVar1->err_file[0xd] = (char *)0x0;
    pEVar1->err_line[0xd] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[0xe] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[0xe] = (char *)0x0;
    }
    pcVar2 = pEVar1->err_data[0xf];
    pEVar1->err_flags[0xf] = 0;
    pEVar1->err_buffer[0xf] = 0;
    pEVar1->err_data_flags[0xe] = 0;
    pEVar1->err_file[0xe] = (char *)0x0;
    pEVar1->err_line[0xe] = -1;
    if ((pcVar2 != (char *)0x0) && ((pEVar1->err_data_flags[0xf] & 1U) != 0)) {
      CRYPTO_free(pcVar2);
      pEVar1->err_data[0xf] = (char *)0x0;
    }
    pEVar1->err_data_flags[0xf] = 0;
    pEVar1->err_file[0xf] = (char *)0x0;
    pEVar1->err_line[0xf] = -1;
    pEVar1->top = 0;
    pEVar1->bottom = 0;
  }
  return;
}

