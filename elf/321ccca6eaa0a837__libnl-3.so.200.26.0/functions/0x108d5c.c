// 功能：功能未能确认；可见调用方 nl_addr_valid。
// rea decompile_all
// name: FUN_00108d5c
// address: 0x108d5c
// body: available
// range: 0x108d5c-0x108e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108d5c(long param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  lVar6 = 0;
  uVar2 = 0;
  while( true ) {
    iVar4 = (int)lVar6;
    if (*(byte *)(param_1 + lVar6) == 0) break;
    uVar3 = *(byte *)(param_1 + lVar6) - 0x30;
    lVar6 = lVar6 + 1;
    if (9 < uVar3) break;
    uVar2 = uVar3 + uVar2 * 10 & 0xffff;
  }
  if (((iVar4 != 0) && (uVar2 < 0x40)) && ((*(byte *)(param_1 + iVar4) & 0xfd) == 0x2c)) {
    uVar3 = 0;
    lVar6 = 0;
    while( true ) {
      iVar1 = (int)lVar6;
      uVar5 = (uint)*(byte *)(param_1 + (long)iVar4 + 1 + lVar6);
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 0x30;
      lVar6 = lVar6 + 1;
      if (9 < uVar5) break;
      uVar3 = uVar5 + uVar3 * 10 & 0xffff;
    }
    if ((iVar1 != 0) && (uVar3 < 0x400)) {
      *param_2 = (ushort)uVar3 | (ushort)(uVar2 << 10);
      return 1;
    }
  }
  return 0xfffffff9;
}

