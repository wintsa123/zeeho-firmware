// 功能：功能未能确认；可见对 shl、negate 的调用。
// rea decompile_all
// name: FUN_0010b8fc
// address: 0x10b8fc
// body: available
// range: 0x10b8fc-0x10b8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b8fc(long param_1,short param_2,short param_3,short param_4)

{
  long lVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 extraout_w0;
  undefined2 extraout_w0_00;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined2 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  double extraout_d0;
  double __x;
  double __x_00;
  double extraout_d0_00;
  
  uVar4 = shl(10,1);
  sVar3 = negate((int)param_3);
  lVar9 = param_1 + (long)-(int)param_2 * 2;
  if (sVar3 < 0) {
    lVar9 = lVar9 + -0x14;
    lVar10 = -2;
    lVar6 = shl(uVar4 & 0xffffffff,1);
    lVar6 = lVar6 + -1;
    __x_00 = extraout_d0_00;
  }
  else {
    lVar9 = lVar9 + -0x12;
    lVar10 = 2;
    lVar6 = (long)(int)sVar3;
    __x_00 = extraout_d0;
  }
  lVar11 = (long)param_4;
  if (0 < lVar11) {
    lVar12 = 0;
    do {
      while ((long)uVar4 < 1) {
        lVar9 = lVar9 + 2;
        __x_00 = round(__x_00);
        *(undefined2 *)(param_1 + lVar12 * 2) = extraout_w0_00;
        lVar12 = lVar12 + 1;
        if (lVar12 == lVar11) {
          return;
        }
      }
      uVar5 = 0;
      uVar7 = 0;
      puVar8 = (undefined2 *)(&DAT_0011eca8 + lVar6 * 2);
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + lVar10;
        lVar1 = uVar7 * 2;
        uVar7 = uVar7 + 1;
        uVar5 = L_mac(uVar5,*(undefined2 *)(lVar9 + lVar1),uVar2);
      } while (uVar4 != uVar7);
      __x_00 = round(__x);
      *(undefined2 *)(param_1 + lVar12 * 2) = extraout_w0;
      lVar12 = lVar12 + 1;
      lVar9 = lVar9 + 2;
    } while (lVar12 != lVar11);
  }
  return;
}

