// 功能：功能未能确认；可见对 SSL_get1_supported_ciphers、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0013c8ec
// address: 0x13c8ec
// body: available
// range: 0x13c8ec-0x13c973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013c8ec(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = 0;
  uVar2 = SSL_get1_supported_ciphers();
  iVar1 = OPENSSL_sk_num();
  do {
    if (iVar1 <= iVar4) {
      uVar5 = 0;
LAB_0013c920:
      OPENSSL_sk_free(uVar2);
      return uVar5;
    }
    lVar3 = OPENSSL_sk_value(uVar2,iVar4);
    if ((((*(uint *)(lVar3 + 0x1c) & 0x84) != 0) || ((*(uint *)(lVar3 + 0x20) >> 3 & 1) != 0)) ||
       (0x303 < *(int *)(lVar3 + 0x2c))) {
      uVar5 = 1;
      goto LAB_0013c920;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

