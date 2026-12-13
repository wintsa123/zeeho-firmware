// 功能：功能未能确认；可见将 0 写入 DAT_00527a68 的操作。
// rea decompile_all
// name: FUN_004338d8
// address: 0x4338d8
// body: available
// range: 0x4338d8-0x433983 inclusive
// range: 0x433988-0x433a0b inclusive
// range: 0x433a10-0x433a23 inclusive
// range: 0x433a28-0x433a3b inclusive
// range: 0x433a40-0x433a6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004338d8(ulong param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = param_1 + param_2;
  if (uVar5 < 0x8000) {
    uVar5 = 0x8000;
  }
  else if ((0x4000000 < uVar5) && (uVar5 = 0x4000000, 0x4000000 < param_1)) {
    return 0;
  }
  uVar5 = uVar5 + (DAT_005262b8 - 1U) & (DAT_005262b8 - 1U ^ 0xffffffffffffffff);
  if (DAT_00527a68 == 0) {
LAB_00433990:
    lVar4 = FUN_00461770(0,0x8000000,0,0x4022,0xffffffff,0);
    if (lVar4 == -1) {
      uVar3 = FUN_00461770(0,0x4000000,0,0x4022,0xffffffffffffffff,0);
      if (uVar3 == 0xffffffffffffffff) {
        return 0;
      }
      if ((uVar3 & 0x3ffffff) != 0) goto LAB_00433a2c;
    }
    else {
      uVar3 = lVar4 + 0x3ffffffU & 0xfffffffffc000000;
      lVar1 = uVar3 - lVar4;
      if (lVar1 == 0) {
        DAT_00527a68 = uVar3 + 0x4000000;
      }
      else {
        FUN_004026b0(lVar4,lVar1);
      }
      FUN_004026b0(uVar3 + 0x4000000,0x4000000 - lVar1);
    }
  }
  else {
    uVar3 = FUN_00461770(DAT_00527a68,0x4000000,0,0x4022,0xffffffff,0);
    DAT_00527a68 = 0;
    if (uVar3 == 0xffffffffffffffff) goto LAB_00433990;
    if ((uVar3 & 0x3ffffff) != 0) {
      FUN_004026b0(uVar3,0x4000000);
      goto LAB_00433990;
    }
  }
  iVar2 = FUN_004026d0(uVar3,uVar5,3);
  if (iVar2 == 0) {
    *(ulong *)(uVar3 + 0x10) = uVar5;
    *(ulong *)(uVar3 + 0x18) = uVar5;
    return uVar3;
  }
LAB_00433a2c:
  FUN_004026b0(uVar3,0x4000000);
  return 0;
}

