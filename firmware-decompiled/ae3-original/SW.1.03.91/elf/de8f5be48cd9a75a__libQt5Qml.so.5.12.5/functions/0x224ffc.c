// 功能：功能未能确认；函数体调用了 FUN_00224f9c、FUN_00224fd0。
// rea decompile_all
// name: FUN_00224ffc
// address: 0x224ffc
// body: available
// range: 0x224ffc-0x22519f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00224ffc(undefined8 param_1)

{
  byte bVar1;
  double dVar2;
  double dVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  dVar2 = (double)FUN_00224f9c();
  bVar1 = FUN_00224fd0(param_1);
  if (dVar2 < 31.0) {
    uVar4 = 0;
  }
  else {
    dVar3 = (double)bVar1;
    if (dVar2 < dVar3 + 59.0) {
      uVar4 = 0x3ff0000000000000;
    }
    else if (dVar2 < dVar3 + 90.0) {
      uVar4 = 0x4000000000000000;
    }
    else if (dVar2 < dVar3 + 120.0) {
      uVar4 = 0x4008000000000000;
    }
    else if (dVar2 < dVar3 + 151.0) {
      uVar4 = 0x4010000000000000;
    }
    else if (dVar2 < dVar3 + 181.0) {
      uVar4 = 0x4014000000000000;
    }
    else if (dVar2 < dVar3 + 212.0) {
      uVar4 = 0x4018000000000000;
    }
    else if (dVar2 < dVar3 + 243.0) {
      uVar4 = 0x401c000000000000;
    }
    else if (dVar2 < dVar3 + 273.0) {
      uVar4 = 0x4020000000000000;
    }
    else if (dVar2 < dVar3 + 304.0) {
      uVar4 = 0x4022000000000000;
    }
    else if (dVar2 < dVar3 + 334.0) {
      uVar4 = 0x4024000000000000;
    }
    else {
      uVar4 = 0x4026000000000000;
      if (dVar3 + 365.0 <= dVar2) {
        uVar4 = 0x7ff8000000000000;
      }
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

