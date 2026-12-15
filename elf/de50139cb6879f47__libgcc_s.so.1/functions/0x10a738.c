// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __extenddftf2
// address: 0x10a738
// body: available
// range: 0x10a738-0x10a843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __extenddftf2(ulong param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar1 = fpcr;
  uVar4 = param_1 >> 0x34 & 0x7ff;
  uVar3 = param_1 & 0xfffffffffffff;
  if ((uVar4 + 1 & 0x7ff) < 2) {
    if (uVar4 == 0) {
      if (uVar3 == 0) {
        uVar4 = 0;
        uVar6 = 0;
      }
      else {
        uVar5 = (uint)LZCOUNT(uVar3);
        if (uVar5 < 0xf) {
          uVar6 = uVar3 >> ((ulong)(0xf - uVar5) & 0x3f);
          uVar3 = uVar3 << ((ulong)(uVar5 + 0x31) & 0x3f);
        }
        else {
          uVar6 = uVar3 << ((ulong)(uVar5 - 0xf) & 0x3f);
          uVar3 = 0;
        }
        uVar6 = uVar6 & 0xffffffffffff;
        uVar4 = (ulong)(0x3c0c - uVar5 & 0x7fff);
      }
    }
    else {
      if (uVar3 != 0) {
        uVar4 = uVar3 >> 4 | 0x7fff800000000000 | (param_1 >> 0x3f) << 0x3f;
        if (uVar3 >> 0x33 == 0) {
          FUN_00106880(1);
          auVar2._8_8_ = uVar4;
          auVar2._0_8_ = param_1 << 0x3c;
          return auVar2;
        }
        auVar8._8_8_ = uVar4;
        auVar8._0_8_ = param_1 << 0x3c;
        return auVar8;
      }
      uVar4 = 0x7fff;
      uVar6 = 0;
    }
  }
  else {
    uVar6 = uVar3 >> 4;
    uVar4 = (ulong)((int)uVar4 + 0x3c00);
    uVar3 = param_1 << 0x3c;
  }
  auVar7._8_8_ = uVar6 | uVar4 << 0x30 | (param_1 >> 0x3f) << 0x3f;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

