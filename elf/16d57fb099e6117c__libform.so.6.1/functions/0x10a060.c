// 功能：功能未能确认；可见对 field_buffer、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0010a060
// address: 0x10a060
// body: available
// range: 0x10a060-0x10a12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010a060(undefined8 param_1)

{
  int iVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  pbVar2 = (byte *)field_buffer(param_1,0);
  ppuVar3 = __ctype_b_loc();
  if ((((*ppuVar3)[*pbVar2] >> 0xb & 1) != 0) &&
     (iVar1 = sscanf((char *)pbVar2,"%u.%u.%u.%u%n",&local_10,&local_c,&local_8,&local_4,&local_14),
     iVar1 == 4)) {
    pbVar2 = pbVar2 + local_14;
    while (((*ppuVar3)[*pbVar2] >> 0xd & 1) != 0) {
      pbVar2 = pbVar2 + 1;
    }
    if ((((*pbVar2 == 0) && (local_10 < 0x100)) && (local_c < 0x100)) && (local_8 < 0x100)) {
      return local_4 < 0x100;
    }
  }
  return false;
}

