// 功能：QQmlPropertyCache：复制 AndReserve。
// rea decompile_all
// name: QQmlPropertyCache::copyAndReserve
// address: 0x2f92d0
// body: available
// range: 0x2f92d0-0x2f93ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::copyAndReserve(int, int, int, int) */

long __thiscall
QQmlPropertyCache::copyAndReserve
          (QQmlPropertyCache *this,int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = FUN_002fc9c4(this,param_1 + param_2 + param_3);
  FUN_002fba34(lVar2 + 0x28,param_1);
  FUN_002fba34(lVar2 + 0x30,param_2);
  FUN_002fba34(lVar2 + 0x38,param_3);
  if ((int)(*(uint *)(*(long *)(lVar2 + 0x78) + 8) & 0x7fffffff) < param_4) {
    FUN_002fbc48(lVar2 + 0x78,*(undefined4 *)(*(long *)(lVar2 + 0x78) + 4),param_4,0);
  }
  cVar1 = FUN_001bd1f8(*(undefined8 *)(lVar2 + 0x78));
  if ((cVar1 == '\0') &&
     (lVar4 = *(long *)(lVar2 + 0x78), lVar3 = QArrayData::allocate(0x10,8,0,2), lVar4 != lVar3)) {
    *(byte *)(*(long *)(lVar2 + 0x78) + 0xb) = *(byte *)(*(long *)(lVar2 + 0x78) + 0xb) | 0x80;
  }
  *(undefined8 *)(lVar2 + 0x88) = 0;
  return lVar2;
}

