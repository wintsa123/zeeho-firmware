// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0xa18 处的操作。
// rea decompile_all
// name: FUN_00441f44
// address: 0x441f44
// body: available
// range: 0x441f44-0x442113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x441fd4 to 0x441f38 FUN_00441f38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441f44(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 extraout_w1;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = DAT_004be038;
  uVar5 = (ulong)param_1;
  lVar7 = DAT_004be038 + uVar5 * 0x28;
  lVar8 = *(long *)(lVar7 + 0x9f8);
  puVar6 = *(undefined8 **)(lVar7 + 0xa00);
  iVar2 = FUN_00441cc8();
  if (iVar2 != 0) {
    return;
  }
  *(undefined1 *)(lVar7 + 0xa18) = 1;
  if (param_1 < 4) {
    if (((*(byte *)(lVar8 + 4) & 0x7f) == 5 || *(byte *)(lVar8 + 4) == 0xf) &&
       (*(int *)(lVar4 + 0x44) == param_1)) {
      *(undefined4 *)(lVar4 + 0x10) = 4;
      *(undefined8 *)(lVar7 + 0xa00) = 0;
      *(undefined4 *)(lVar4 + 100) = 0;
    }
    goto LAB_00441fc4;
  }
  if (*(char *)((long)puVar6 + 4) == '\0') {
    if (param_1 != 4) {
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + -1;
      lVar4 = lVar4 + (long)(param_1 + -1) * 0x28;
      FUN_00441f38(*(undefined8 *)(lVar4 + 0xa00));
      *(undefined1 *)(lVar4 + 0xa18) = extraout_w1;
      return;
    }
LAB_004420c0:
    if (5 < *(int *)(lVar4 + 0x10)) {
      lVar8 = *(long *)(lVar4 + 0xac0);
      if (lVar8 != 0) {
        *(int *)(lVar8 + 8) =
             (*(int *)(lVar8 + 8) - *(int *)(lVar4 + 100)) + *(int *)(lVar4 + 0xad0);
      }
      *(undefined4 *)(lVar4 + 0xad0) = *(undefined4 *)(lVar4 + 100);
      *(undefined1 *)(lVar4 + 0xae0) = 1;
    }
  }
  else {
    if (param_1 == 4) goto LAB_004420c0;
    uVar1 = puVar6[1];
    lVar8 = lVar4 + (long)(param_1 + -1) * 0x28;
    puVar3 = *(undefined8 **)(lVar8 + 0xa00);
    *puVar3 = *puVar6;
    puVar3[1] = uVar1;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar6 + 1);
    *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)((long)puVar6 + 0xc);
    *(undefined1 *)(lVar8 + 0xa18) = 1;
  }
  if (5 < *(int *)(lVar4 + 0x10)) {
    param_1 = param_1 + 1;
    iVar2 = *(int *)(lVar4 + 0x10) + -1;
    *(int *)(lVar4 + 0x10) = iVar2;
    puVar6 = (undefined8 *)(lVar4 + (long)param_1 * 0x28 + 0x9f8);
    for (; (int)uVar5 < iVar2; uVar5 = (ulong)((int)uVar5 + 1)) {
      puVar3 = puVar6 + (long)param_1 * -5 + (long)param_1 * 5 + -5;
      uVar1 = puVar6[1];
      *puVar3 = *puVar6;
      puVar3[1] = uVar1;
      uVar1 = puVar6[3];
      puVar3[2] = puVar6[2];
      puVar3[3] = uVar1;
      puVar3[4] = puVar6[4];
      puVar6 = puVar6 + 5;
    }
    return;
  }
  lVar8 = *(long *)(lVar4 + uVar5 * 0x28 + 0x9f8);
LAB_00441fc4:
  FUN_00441f38(lVar8);
  return;
}

