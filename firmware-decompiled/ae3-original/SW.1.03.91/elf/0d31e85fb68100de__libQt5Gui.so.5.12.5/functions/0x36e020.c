// 功能：功能未能确认；可见返回表达式 uVar8 & 0xffffffff。
// rea decompile_all
// name: FUN_0036e020
// address: 0x36e020
// body: available
// range: 0x36e020-0x36e183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0036e020(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined8 extraout_x1;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x9;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  
  lVar3 = FUN_0036e974();
  lVar4 = FUN_0036e974(param_3,param_2);
  uVar12 = (uint)((ulong)lVar3 >> 0x20);
  if (uVar12 == 0) {
    uVar5 = (uint)(*(long *)(param_1 + 0x18) == 0);
  }
  else {
    uVar5 = 0;
  }
  uVar11 = (uint)lVar3;
  if (uVar11 == 0) {
    uVar8 = (ulong)(*(long *)(param_1 + 8) == 0);
  }
  else {
    uVar8 = 0;
  }
  uVar7 = uVar5 & (uint)uVar8;
  if (uVar7 != 0) {
    uVar8 = (ulong)uVar7;
    goto LAB_0036e090;
  }
  uVar7 = (uint)((ulong)lVar4 >> 0x20);
  if (uVar5 == 0) {
    if (uVar7 == 0) {
      uVar8 = 0;
      goto LAB_0036e090;
    }
    uVar5 = (uint)lVar4;
    if ((uint)uVar8 == 0) {
      if ((uVar5 == 0) ||
         (-((int)(uVar12 ^ ~uVar11) >> 0x1f) != -((int)(uVar5 ^ uVar7 ^ 0xffffffff) >> 0x1f)))
      goto LAB_0036e090;
      lVar1 = *(long *)(param_1 + 0x10);
      lVar10 = *(long *)(param_1 + 8) + (int)uVar11 * lVar1;
      if ((int)uVar11 < 0) {
        lVar10 = (int)-uVar11 * lVar1 - *(long *)(param_1 + 8);
      }
      lVar6 = *(long *)(param_1 + 0x20);
      lVar9 = *(long *)(param_1 + 0x18) + (lVar3 >> 0x20) * lVar6;
      if (lVar3 < 0) {
        lVar9 = (int)-uVar12 * lVar6 - *(long *)(param_1 + 0x18);
      }
      uVar12 = -uVar7;
      if (-1 < lVar4) {
        uVar12 = uVar7;
      }
      uVar11 = -uVar5;
      if (-1 < (int)uVar5) {
        uVar11 = uVar5;
      }
      FUN_0036db58((int)uVar11 * lVar1,(int)uVar12 * lVar6);
      auVar13 = FUN_0036db58(extraout_x1,lVar10,lVar9);
      if (extraout_x9 != auVar13._0_8_) goto LAB_0036e090;
      bVar2 = extraout_x8 == auVar13._8_8_;
    }
    else {
      bVar2 = uVar5 == 0;
    }
  }
  else {
    bVar2 = uVar7 == 0;
  }
  uVar8 = (ulong)bVar2;
LAB_0036e090:
  return uVar8 & 0xffffffff;
}

