// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa8 处的操作。
// rea decompile_all
// name: ParseBitstreamSeekSync
// address: 0x1047e0
// body: available
// range: 0x1047e0-0x104903 inclusive
// range: 0x104908-0x10490b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ParseBitstreamSeekSync(long param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  long lVar2;
  
  if (*(int *)(*(long *)(param_1 + 0x5f8) + 0x18) == 0) {
    return;
  }
  lVar2 = *(long *)(*(long *)(param_1 + 0x5f8) + 8);
  if (*(int *)(lVar2 + 0x4c) == 1) {
    param_2 = param_2 - *(long *)(lVar2 + 0x58);
    uVar1 = 0x44;
    if (param_2 < 0) {
      uVar1 = 0x66;
    }
    lVar2 = -param_2;
    if (-1 < param_2) {
      lVar2 = param_2;
    }
    *(undefined1 *)(param_1 + 0x180) = uVar1;
    *(int *)(param_1 + 0x17c) = (int)(lVar2 / 1000000);
    printf("(%s),line(%d) : seek relative time: %lld\n","AllwinnerAlibs",0x5d5,param_2);
  }
  else {
    lVar2 = *(long *)(param_1 + 0xc0);
    printf("(%s),line(%d) : ad_cedar seek sync ......nSeekTime:%lld\n","AllwinnerAlibs",0x5c2,
           param_2);
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(lVar2 + 8) = 0;
    *(undefined4 *)(lVar2 + 0xc) = 0;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x180) = 0x88;
    *(int *)(param_1 + 0x17c) = (int)(param_2 / 1000000);
  }
  if (param_3 != 0) {
    *(undefined1 *)(param_1 + 0x180) = 0;
  }
  *(undefined1 *)(param_1 + 0x164) = 1;
  return;
}

