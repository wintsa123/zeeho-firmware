// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002691ac
// address: 0x2691ac
// body: available
// range: 0x2691ac-0x2691af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002691ac(byte *param_1,long param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_1 == (byte *)0x0 || param_2 == 0) {
    return (char *)0x0;
  }
  pcVar2 = CRYPTO_malloc((int)param_2 * 3 + 1,"v3_utl.c",0x19f);
  if (pcVar2 == (char *)0x0) {
    ERR_put_error(0x22,0x6f,0x41,"v3_utl.c",0x1a0);
  }
  else {
    if (param_2 < 1) {
      pcVar3 = pcVar2;
    }
    else {
      pcVar3 = pcVar2;
      pbVar4 = param_1;
      do {
        *pcVar3 = "0123456789ABCDEF"[(int)(uint)(*pbVar4 >> 4)];
        pbVar5 = pbVar4 + 1;
        bVar1 = *pbVar4;
        pcVar3[2] = ':';
        pcVar3[1] = "0123456789ABCDEF"[(int)(bVar1 & 0xf)];
        pcVar3 = pcVar3 + 3;
        pbVar4 = pbVar5;
      } while (pbVar5 != param_1 + param_2);
      pcVar3 = pcVar2 + param_2 * 3;
    }
    pcVar3[-1] = '\0';
  }
  return pcVar2;
}

