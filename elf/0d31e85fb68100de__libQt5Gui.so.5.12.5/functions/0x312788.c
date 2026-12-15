// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00312788
// address: 0x312788
// body: available
// range: 0x312788-0x3128e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00312788(uint *param_1,ulong param_2,undefined8 *param_3,ulong param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  uVar9 = (uint)param_4;
  uVar5 = *param_1;
  uVar10 = param_2 & 0xffffffff;
  if (uVar5 < 0xff000000) {
    iVar4 = FUN_00302964(param_2 & 0xffffffff);
    uVar1 = (uVar5 & 0xff00ff) * (0xff - iVar4) + (uVar9 & 0xff00ff) * iVar4;
    uVar5 = (uVar5 >> 8 & 0xff00ff) * (0xff - iVar4) + (uVar9 >> 8 & 0xff00ff) * iVar4;
    uVar5 = (uVar1 >> 8 & 0xff00ff) + uVar1 + 0x800080 >> 8 & 0xff00ff |
            (uVar5 >> 8 & 0xff00ff) + uVar5 + 0x800080 & 0xff00ff00;
  }
  else if (param_5 == 0) {
    uVar7 = (uint)(uVar10 >> 0x10) & 0xff;
    uVar8 = (uint)(uVar10 >> 8) & 0xff;
    uVar1 = (uint)param_2 & 0xff;
    iVar4 = ((uint)((param_4 & 0xffffffff) >> 0x10) & 0xff) * uVar7 +
            (uVar5 >> 0x10 & 0xff) * (0xff - uVar7);
    iVar2 = ((uint)((param_4 & 0xffffffff) >> 8) & 0xff) * uVar8 +
            (uVar5 >> 8 & 0xff) * (0xff - uVar8);
    iVar3 = (uVar9 & 0xff) * uVar1 + (uVar5 & 0xff) * (0xff - uVar1);
    uVar5 = iVar2 + (iVar2 >> 8) + 0x80U & 0xffffff00 | (iVar4 + (iVar4 >> 8) + 0x80 >> 8) << 0x10 |
            iVar3 + (iVar3 >> 8) + 0x80 >> 8 | 0xff000000U;
  }
  else {
    uVar11 = *param_3;
    uVar6 = FUN_00316224(param_5,uVar5);
    uVar6 = FUN_003163e4(uVar6,uVar11,uVar10);
    uVar5 = FUN_003162bc(param_5,uVar6);
  }
  *param_1 = uVar5;
  return;
}

