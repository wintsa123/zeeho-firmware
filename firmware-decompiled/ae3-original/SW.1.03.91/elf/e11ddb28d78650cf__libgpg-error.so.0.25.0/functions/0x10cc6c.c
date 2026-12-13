// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: gpgrt_b64enc_start
// address: 0x10cc6c
// body: available
// range: 0x10cc6c-0x10cc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gpgrt_b64enc_start(undefined8 param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = FUN_00105518(1,0x30);
  lVar4 = lVar2;
  if ((lVar2 != 0) && (*(undefined8 *)(lVar2 + 8) = param_1, param_2 != (char *)0x0)) {
    if (*param_2 == '\0') {
      *(uint *)(lVar2 + 0x24) = *(uint *)(lVar2 + 0x24) | 0x10;
    }
    else {
      iVar1 = strncmp(param_2,"PGP ",4);
      if (iVar1 == 0) {
        *(uint *)(lVar2 + 0x24) = *(uint *)(lVar2 + 0x24) | 0x20;
        *(undefined4 *)(lVar2 + 0x1c) = 0xb704ce;
      }
      lVar3 = FUN_001054ac(param_2);
      *(long *)(lVar2 + 0x10) = lVar3;
      if (lVar3 == 0) {
        lVar4 = 0;
        FUN_001054ec(lVar2);
      }
    }
  }
  return lVar4;
}

