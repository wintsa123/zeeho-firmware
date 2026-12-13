// 功能：功能未能确认；可见调用方 AudioAMRSpeech_Decode_Frame。
// rea decompile_all
// name: FUN_00105590
// address: 0x105590
// body: available
// range: 0x105590-0x10566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105590(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  uint uVar6;
  int *extraout_x10;
  int *extraout_x11;
  int extraout_w12;
  long extraout_x13;
  
  iVar1 = FUN_001050c0(param_1,5);
  if (*(int *)(extraout_x13 + 0x14) < iVar1) {
    iVar1 = *(int *)(extraout_x13 + 0x14);
  }
  lVar2 = 0;
  uVar5 = 0;
  *extraout_x11 = iVar1 * *(int *)(&DAT_00112ac0 + (long)extraout_w12 * 4) >> 0xf;
  iVar1 = (int)((long)((ulong)(uint)(extraout_x10[5] + extraout_x10[4] + extraout_x10[6] +
                                    extraout_x10[7]) << 0x2d) >> 0x2f);
  if (iVar1 < -0x94d) {
    iVar1 = -0x94d;
  }
  do {
    piVar3 = (int *)((long)extraout_x10 + lVar2);
    lVar2 = lVar2 + 4;
    uVar6 = (int)uVar5 + *piVar3;
    if (0x7fff < (int)uVar6) {
      uVar6 = 0x7fff;
    }
    if ((int)uVar6 < -0x8000) {
      uVar6 = 0xffff8000;
    }
    uVar5 = (ulong)uVar6;
  } while (lVar2 != 0x10);
  piVar3 = extraout_x10 + 2;
  do {
    piVar4 = piVar3 + -1;
    piVar3[1] = *piVar3;
    piVar3[5] = piVar3[4];
    piVar3 = piVar4;
  } while (extraout_x10 + -1 != piVar4);
  *extraout_x10 = (int)((long)(uVar5 << 0x2d) >> 0x2f);
  extraout_x10[4] = (int)(short)iVar1;
  return;
}

