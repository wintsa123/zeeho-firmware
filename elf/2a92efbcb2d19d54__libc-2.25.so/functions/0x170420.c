// 功能：功能未能确认；可见调用方 mallinfo。
// rea decompile_all
// name: FUN_00170420
// address: 0x170420
// body: available
// range: 0x170420-0x17054f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00170420(undefined4 *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  lVar4 = *(long *)(param_1 + 0x16);
  if (lVar4 == 0) {
    FUN_00170108();
    lVar4 = *(long *)(param_1 + 0x16);
  }
  uVar7 = *(ulong *)(lVar4 + 8);
  plVar3 = (long *)(param_1 + 2);
  plVar6 = (long *)(param_1 + 0x16);
  iVar1 = 0;
  lVar4 = 0;
  do {
    for (lVar2 = *plVar3; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x10)) {
      iVar1 = iVar1 + 1;
      lVar4 = lVar4 + (*(ulong *)(lVar2 + 8) & 0xfffffffffffffff8);
    }
    plVar3 = plVar3 + 1;
  } while (plVar6 != plVar3);
  lVar2 = (uVar7 & 0xfffffffffffffff8) + lVar4;
  iVar5 = 1;
  do {
    for (plVar3 = (long *)plVar6[3]; plVar6 != plVar3; plVar3 = (long *)plVar3[3]) {
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + (plVar3[1] & 0xfffffffffffffff8U);
    }
    plVar6 = plVar6 + 2;
  } while ((long *)(param_1 + 0x212) != plVar6);
  uVar8 = *(undefined8 *)(param_1 + 0x220);
  param_2[2] = param_2[2] + iVar1;
  *param_2 = *param_2 + (int)uVar8;
  param_2[1] = param_2[1] + iVar5;
  param_2[6] = param_2[6] + (int)lVar4;
  param_2[7] = (param_2[7] + (int)uVar8) - (int)lVar2;
  param_2[8] = param_2[8] + (int)lVar2;
  if (param_1 == &DAT_002479a0) {
    iVar1 = (int)DAT_00247108;
    param_2[3] = DAT_002470f8;
    param_2[4] = iVar1;
    param_2[5] = 0;
    param_2[9] = (uint)uVar7 & 0xfffffff8;
  }
  return;
}

