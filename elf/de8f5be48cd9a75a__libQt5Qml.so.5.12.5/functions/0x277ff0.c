// 功能：功能未能确认；可见对 size 的调用。
// rea decompile_all
// name: FUN_00277ff0
// address: 0x277ff0
// body: available
// range: 0x277ff0-0x2780e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00277ff0(long *param_1,uint param_2,undefined1 *param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  long local_10;
  uint local_8;
  undefined4 uStack_4;
  
  plVar1 = (long *)*param_1;
  if ((int)param_2 < 0) {
    uVar4 = *(undefined8 *)(*plVar1 + 8);
    FUN_001d5efc(&local_10,"Index out of range during indexed get");
    FUN_00259bfc(auStack_18,local_10,CONCAT44(uStack_4,local_8));
    FUN_0026e920(uVar4,auStack_18);
    FUN_001be5ec(auStack_18);
  }
  else {
    if ((*(byte *)((long)plVar1 + 0x34) & 1) != 0) {
      lVar2 = FUN_002427c4(plVar1 + 4);
      if (lVar2 == 0) goto LAB_0027804c;
      FUN_00277fa4(param_1);
    }
    uVar3 = std::vector<bool,std::allocator<bool>>::size
                      (*(vector<bool,std::allocator<bool>> **)(*param_1 + 0x18));
    if (param_2 < uVar3) {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = 1;
      }
      local_8 = param_2 & 0x3f;
      local_10 = **(long **)(*param_1 + 0x18) + (ulong)(param_2 >> 6) * 8;
      uVar3 = FUN_00259c74(&local_10);
      return uVar3 & 0xff | 0x3000000000000;
    }
  }
LAB_0027804c:
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  return 0;
}

