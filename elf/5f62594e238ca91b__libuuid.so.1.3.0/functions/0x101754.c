// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: uuid_compare
// address: 0x101754
// body: available
// range: 0x101754-0x1017ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int uuid_compare(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  uint local_20;
  ushort local_1c;
  ushort local_1a;
  ushort local_18;
  undefined1 auStack_16 [6];
  uint local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  undefined1 auStack_6 [6];
  
  FUN_00102398(param_1,&local_20);
  FUN_00102398(param_2,&local_10);
  bVar1 = local_10 <= local_20;
  if ((((local_20 == local_10) && (bVar1 = local_c <= local_1c, local_1c == local_c)) &&
      (bVar1 = local_a <= local_1a, local_1a == local_a)) &&
     (bVar1 = local_8 <= local_18, local_18 == local_8)) {
    iVar2 = memcmp(auStack_16,auStack_6,6);
  }
  else {
    iVar2 = 1;
    if (!bVar1) {
      iVar2 = -1;
    }
  }
  return iVar2;
}

