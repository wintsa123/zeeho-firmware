// 功能：功能未能确认；函数体调用了 FUN_0035e488、FUN_002b5170。
// rea decompile_all
// name: FUN_00360264
// address: 0x360264
// body: available
// range: 0x360264-0x36035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360264(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_18 [24];
  
  uVar2 = FUN_0035e488((long *)(param_1 + 0xa0),
                       *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x10) + 0x24));
  if (uVar2 != 0) {
    FUN_002b5170(param_1,0x910003e6);
    FUN_0035f7fc(param_1,uVar2,0x1f);
    if (uVar2 < 0x81) {
      uVar4 = 0;
      do {
        iVar1 = -uVar4;
        uVar4 = uVar4 + 8;
        FUN_00360024(param_1,0,(ulong)(iVar1 - 8) << 0x20 | 6);
      } while (uVar4 < uVar2);
    }
    else {
      uVar3 = FUN_0035f108(param_1);
      FUN_0035f7fc(param_1,0x10,6);
      FUN_002b5170(param_1,0xa9007cdf);
      FUN_0035f11c(auStack_18,param_1,1,6,0x1f);
      FUN_0036016c(auStack_18,uVar3,param_1);
    }
  }
  return;
}

