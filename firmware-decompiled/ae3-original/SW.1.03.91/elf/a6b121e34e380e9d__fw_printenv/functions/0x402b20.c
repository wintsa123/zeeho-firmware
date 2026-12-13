// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: FUN_00402b20
// address: 0x402b20
// body: available
// range: 0x402b20-0x402c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00402b20(long param_1)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = s_earlyprintk_sunxi_uart_0x0500000_00417258;
  pcVar3 = s_earlyprintk_sunxi_uart_0x0500000_00417258 + DAT_00417890;
  if (s_earlyprintk_sunxi_uart_0x0500000_00417258[0] == '\0') {
    if (s_earlyprintk_sunxi_uart_0x0500000_00417258 < pcVar3) {
      do {
        pcVar2 = pcVar2 + 1;
        if (*pcVar2 != '\0') goto LAB_00402b64;
      } while (pcVar3 != pcVar2);
    }
    fwrite("## Error: default environment is empty\n",1,0x27,stderr);
  }
  else {
LAB_00402b64:
    do {
      if (pcVar3 <= pcVar2) {
LAB_00402bcc:
        fwrite("## Error: default environment not terminated\n",1,0x2d,stderr);
        return 0;
      }
      while (pcVar4 = pcVar2 + 1, pcVar2[1] != '\0') {
        pcVar2 = pcVar4;
        if (pcVar3 == pcVar4) goto LAB_00402bcc;
      }
      if ((param_1 != 0) && (lVar1 = thunk_FUN_00401e6c(param_1), lVar1 != 0)) {
        return lVar1;
      }
      pcVar2 = pcVar2 + 2;
    } while (pcVar4[1] != '\0');
  }
  return 0;
}

