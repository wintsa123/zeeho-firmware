// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_0040e32c
// address: 0x40e32c
// body: available
// range: 0x40e32c-0x40e453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0040e32c(byte *param_1)

{
  byte bVar1;
  size_t sVar2;
  ushort **ppuVar3;
  char *__src;
  byte *__dest;
  byte *pbVar4;
  byte *pbVar5;
  
  sVar2 = strlen((char *)param_1);
  if ((sVar2 < 0x4000000000000000) && (pbVar5 = malloc(sVar2 * 4 + 1), pbVar5 != (byte *)0x0)) {
    __dest = pbVar5;
    while( true ) {
      bVar1 = *param_1;
      if (bVar1 == 0) break;
      if (bVar1 == 10) {
        __src = "\\n";
LAB_0040e3b8:
        pbVar4 = __dest + 2;
        strcpy((char *)__dest,__src);
      }
      else {
        if (bVar1 == 0xd) {
          __src = "\\r";
          goto LAB_0040e3b8;
        }
        if (bVar1 == 9) {
          __src = "\\t";
          goto LAB_0040e3b8;
        }
        if (bVar1 == 0x5c) {
          __src = "\\\\";
          goto LAB_0040e3b8;
        }
        if (bVar1 == 0x22) {
          __src = "\\\"";
          goto LAB_0040e3b8;
        }
        ppuVar3 = __ctype_b_loc();
        if (((*ppuVar3)[bVar1] >> 0xe & 1) == 0) {
          pbVar4 = __dest + 4;
          curl_msnprintf(__dest,5,"\\%03o",bVar1);
        }
        else {
          *__dest = bVar1;
          pbVar4 = __dest + 1;
        }
      }
      param_1 = param_1 + 1;
      __dest = pbVar4;
    }
    *__dest = 0;
  }
  else {
    pbVar5 = (byte *)0x0;
  }
  return pbVar5;
}

