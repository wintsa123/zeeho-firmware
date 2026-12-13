// 功能：功能未能确认；可见将 param_2 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: QV4::SimpleArrayData::truncate
// address: 0x21c970
// body: available
// range: 0x21c970-0x21c9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::SimpleArrayData::truncate(QV4::Object*, unsigned int) */

uint QV4::SimpleArrayData::truncate(Object *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = *(long *)(*(long *)param_1 + 0x10);
  if (param_2 <= *(uint *)(lVar3 + 0x20)) {
    if (*(long *)(lVar3 + 0x10) != 0) {
      while( true ) {
        uVar1 = *(uint *)(lVar3 + 0x20);
        if (uVar1 <= param_2) {
          return uVar1;
        }
        uVar2 = uVar1 - 1;
        uVar4 = uVar2 + *(int *)(lVar3 + 0xc);
        if (*(uint *)(lVar3 + 0x24) <= uVar4) {
          uVar4 = uVar4 - *(uint *)(lVar3 + 0x24);
        }
        if ((*(int *)(lVar3 + (ulong)uVar4 * 8 + 0x2c) != 0x20000) &&
           ((*(byte *)(*(long *)(lVar3 + 0x10) + (ulong)uVar2) >> 3 & 1) == 0)) break;
        *(uint *)(lVar3 + 0x20) = uVar2;
      }
      return uVar1;
    }
    *(uint *)(lVar3 + 0x20) = param_2;
  }
  return param_2;
}

