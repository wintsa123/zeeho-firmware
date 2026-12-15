// 功能：功能未能确认；可见调用方 AudioAMRSpeech_Decode_Frame。
// rea decompile_all
// name: FUN_00104d90
// address: 0x104d90
// body: available
// range: 0x104d90-0x104e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104d90(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *extraout_x8;
  undefined8 extraout_x9;
  int *extraout_x9_00;
  int *extraout_x10;
  long extraout_x11;
  undefined1 auStack_30 [4];
  int aiStack_2c [11];
  
  FUN_00104ae8(param_2,param_1,auStack_30);
  FUN_00104ae8(extraout_x11 + 4,extraout_x9);
  piVar3 = extraout_x10 + 4;
  piVar5 = extraout_x9_00 + 5;
  do {
    piVar4 = piVar3 + -1;
    iVar7 = piVar5[-1];
    iVar2 = *piVar5;
    piVar3[1] = piVar3[1] + *piVar3;
    *piVar5 = iVar2 - iVar7;
    piVar3 = piVar4;
    piVar5 = piVar5 + -1;
  } while ((int *)(auStack_30 + -4) != piVar4);
  piVar6 = extraout_x8 + 10;
  *extraout_x8 = 0x1000;
  piVar3 = extraout_x9_00;
  piVar5 = extraout_x10;
  piVar4 = extraout_x8;
  do {
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar3 = piVar3 + 1;
    iVar7 = *piVar3;
    iVar2 = *piVar5;
    uVar1 = iVar2 + iVar7;
    iVar8 = (int)(short)(((ulong)uVar1 << 0x23) >> 0x30);
    if ((uVar1 >> 0xc & 1) == 0) {
      *piVar4 = iVar8;
    }
    else {
      *piVar4 = iVar8 + 1;
    }
    uVar1 = iVar2 - iVar7;
    iVar7 = (int)(short)(((ulong)uVar1 << 0x23) >> 0x30);
    if ((uVar1 >> 0xc & 1) == 0) {
      *piVar6 = iVar7;
    }
    else {
      *piVar6 = iVar7 + 1;
    }
    piVar6 = piVar6 + -1;
  } while (extraout_x8 + 5 != piVar6);
  return;
}

