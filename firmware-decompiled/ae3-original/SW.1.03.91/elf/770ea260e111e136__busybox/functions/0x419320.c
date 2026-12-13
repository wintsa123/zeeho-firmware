// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00419320
// address: 0x419320
// body: available
// range: 0x419320-0x4194b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419320(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  
  puVar3 = DAT_004be068;
  if (DAT_004be068 != (undefined8 *)0x0) {
    for (; (void *)*puVar3 != (void *)0x0; puVar3 = puVar3 + 1) {
      free((void *)*puVar3);
    }
    free(DAT_004be068);
  }
  DAT_004be068 = (undefined8 *)
                 FUN_00408b94(-(ulong)(*(int *)(param_1 + 3) + 7U >> 0x1f) & 0xfffffff800000000 |
                              (ulong)(*(int *)(param_1 + 3) + 7U) << 3);
  puVar3 = DAT_004be068;
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 3); lVar5 = lVar5 + 1) {
    lVar6 = lVar5 * 0x10;
    iVar1 = FUN_00407d98(&DAT_0049eae4,*(undefined8 *)(param_1[4] + lVar6));
    puVar4 = puVar3;
    if (iVar1 < 0) {
      puVar4 = puVar3 + 1;
      uVar2 = FUN_00419290("IF_%s=%s",*(undefined8 *)(param_1[4] + lVar6),
                           *(undefined8 *)(param_1[4] + lVar6 + 8));
      *puVar3 = uVar2;
    }
    puVar3 = puVar4;
  }
  uVar2 = FUN_00419290("%s=%s","IFACE",param_1[2]);
  *puVar3 = uVar2;
  uVar2 = FUN_00419290("%s=%s","ADDRFAM",*(undefined8 *)*param_1);
  puVar3[1] = uVar2;
  uVar2 = FUN_00419290("%s=%s","METHOD",*(undefined8 *)param_1[1]);
  puVar3[2] = uVar2;
  uVar2 = FUN_00419290("%s=%s","MODE",param_2);
  puVar3[3] = uVar2;
  uVar2 = FUN_00419290("%s=%s","PHASE",param_3);
  puVar3[4] = uVar2;
  if (DAT_004be070 != 0) {
    uVar2 = FUN_00419290("%s=%s","PATH");
    puVar3[5] = uVar2;
  }
  return;
}

