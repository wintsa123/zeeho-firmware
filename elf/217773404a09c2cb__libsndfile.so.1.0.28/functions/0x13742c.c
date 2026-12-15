// 功能：功能未能确认；可见对 pow 的调用。
// rea decompile_all
// name: FUN_0013742c
// address: 0x13742c
// body: available
// range: 0x13742c-0x137517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013742c(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  uVar1 = (param_1[7] & 0x7f) << 4 | (uint)(param_1[6] >> 4);
  uVar2 = (uint)param_1[4] << 8 | (uint)param_1[5] << 0x10 |
          (param_1[6] & 0xf) << 0x18 | (uint)param_1[3];
  uVar3 = (uint)param_1[1] << 8 | (uint)param_1[2] << 0x10 | (uint)*param_1;
  if ((uVar1 == 0 && uVar3 == 0) && uVar2 == 0) {
    dVar7 = 0.0;
  }
  else {
    iVar4 = uVar1 - 0x3ff;
    dVar7 = ((double)uVar2 + (double)uVar3 * 5.9604644775390625e-08 + 268435456.0) *
            3.725290298461914e-09;
    if ((char)param_1[7] < '\0') {
      dVar7 = -dVar7;
    }
    if (iVar4 < 1) {
      if (iVar4 != 0) {
        dVar5 = pow(2.0,(double)(int)(0x3ff - uVar1));
        dVar7 = dVar7 / dVar5;
      }
    }
    else {
      dVar5 = pow(2.0,(double)iVar4);
      dVar7 = dVar7 * dVar5;
    }
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar7;
  return auVar6;
}

