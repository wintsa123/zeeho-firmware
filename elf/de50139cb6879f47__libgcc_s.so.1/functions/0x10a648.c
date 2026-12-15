// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __extendsftf2
// address: 0x10a648
// body: available
// range: 0x10a648-0x10a733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __extendsftf2(uint param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar1 = fpcr;
  uVar6 = param_1 >> 0x17 & 0xff;
  uVar7 = (ulong)param_1 & 0x7fffff;
  if ((uVar6 + 1 & 0xff) < 2) {
    if (uVar6 == 0) {
      if ((param_1 & 0x7fffff) == 0) {
        uVar5 = 0;
        uVar7 = 0;
      }
      else {
        uVar5 = (ulong)(0x3fa9U - (int)LZCOUNT(uVar7) & 0x7fff);
        uVar7 = uVar7 << ((ulong)((int)LZCOUNT(uVar7) - 0xf) & 0x3f) & 0xffffffffffff;
      }
    }
    else {
      if ((param_1 & 0x7fffff) != 0) {
        uVar5 = uVar7 << 0x19 | 0x7fff800000000000 | (ulong)(param_1 >> 0x1f) << 0x3f;
        if ((uint)uVar7 >> 0x16 == 0) {
          FUN_00106880(1);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar5;
          return auVar4 << 0x40;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar5;
        return auVar3 << 0x40;
      }
      uVar5 = 0x7fff;
      uVar7 = 0;
    }
  }
  else {
    uVar7 = uVar7 << 0x19;
    uVar5 = (ulong)(uVar6 + 0x3f80);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar7 | uVar5 << 0x30 | (ulong)(param_1 >> 0x1f) << 0x3f;
  return auVar2 << 0x40;
}

