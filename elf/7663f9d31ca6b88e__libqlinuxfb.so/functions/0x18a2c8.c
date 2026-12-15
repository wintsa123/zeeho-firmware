// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0018a2c8
// address: 0x18a2c8
// body: available
// range: 0x18a2c8-0x18a5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18a300 to 0x179298 FUN_00179298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18a43c to 0x179298 FUN_00179298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a2c8(long param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  ushort *puVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint local_18 [2];
  size_t local_10;
  byte local_8;
  char local_7;
  char local_6;
  byte local_5;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x284) == 0) && (*(char *)(param_1 + 0x2d5) == '\0')) {
    if ((*(uint *)(param_1 + 0x19c) >> 10 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00179298(param_1,"png_write_info was never called before png_write_row");
    }
    FUN_0018dc90();
  }
  if (((*(char *)(param_1 + 0x2d4) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0)) ||
     (6 < *(byte *)(param_1 + 0x2d5))) goto LAB_0018a370;
  uVar8 = *(uint *)(param_1 + 0x284);
  switch(*(byte *)(param_1 + 0x2d5)) {
  case 0:
    if ((uVar8 & 7) != 0) goto LAB_0018a348;
    break;
  case 1:
    if ((uVar8 & 7) != 0) goto LAB_0018a348;
    bVar3 = 3 < *(uint *)(param_1 + 0x268);
    bVar4 = *(uint *)(param_1 + 0x268) == 4;
    goto LAB_0018a36c;
  case 2:
    bVar4 = (uVar8 & 7) == 4;
    goto LAB_0018a448;
  case 3:
    if ((uVar8 & 3) != 0) goto LAB_0018a348;
    bVar3 = 1 < *(uint *)(param_1 + 0x268);
    bVar4 = *(uint *)(param_1 + 0x268) == 2;
    goto LAB_0018a36c;
  case 4:
    bVar4 = (uVar8 & 3) == 2;
LAB_0018a448:
    if (!bVar4) goto LAB_0018a348;
    break;
  case 5:
    if ((uVar8 & 1) != 0) goto LAB_0018a348;
    bVar3 = *(int *)(param_1 + 0x268) != 0;
    bVar4 = *(int *)(param_1 + 0x268) == 1;
LAB_0018a36c:
    if (!bVar3 || bVar4) goto LAB_0018a348;
    break;
  case 6:
    if ((uVar8 & 1) == 0) goto LAB_0018a348;
  }
LAB_0018a370:
  local_7 = *(char *)(param_1 + 0x2d9);
  local_6 = *(char *)(param_1 + 0x2dc);
  local_8 = *(byte *)(param_1 + 0x2d7);
  local_5 = local_6 * local_7;
  local_18[0] = *(uint *)(param_1 + 0x274);
  local_10 = (ulong)local_18[0] * (ulong)local_5 + 7 >> 3;
  if (7 < local_5) {
    local_10 = (ulong)(local_5 >> 3) * (ulong)local_18[0];
  }
  memcpy((void *)(*(long *)(param_1 + 0x298) + 1),param_2,local_10);
  if (((*(char *)(param_1 + 0x2d4) != '\0') && (*(byte *)(param_1 + 0x2d5) < 6)) &&
     (((*(uint *)(param_1 + 0x1a4) >> 1 & 1) != 0 &&
      (FUN_0018defc(local_18,*(long *)(param_1 + 0x298) + 1), local_18[0] == 0)))) {
LAB_0018a348:
    FUN_0018dddc(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_0018b790(param_1,local_18);
  }
  if ((*(byte *)(param_1 + 0x2da) != local_5) ||
     (*(byte *)(param_1 + 0x2df) != *(byte *)(param_1 + 0x2da))) {
                    /* WARNING: Subroutine does not return */
    FUN_00179298(param_1,"internal write transform logic error");
  }
  if (((*(ulong *)(param_1 + 0x448) & 0xff00000004) == 0x4000000004) && ((local_8 >> 1 & 1) != 0)) {
    puVar5 = (ushort *)(*(long *)(param_1 + 0x298) + 1);
    if (local_7 == '\b') {
      if (local_8 == 2) {
        lVar7 = 3;
      }
      else {
        if (local_8 != 6) goto LAB_0018a4a4;
        lVar7 = 4;
      }
      for (uVar8 = 0; local_18[0] != uVar8; uVar8 = uVar8 + 1) {
        *(char *)puVar5 = (char)*puVar5 - *(char *)((long)puVar5 + 1);
        *(char *)(puVar5 + 1) = (char)puVar5[1] - *(char *)((long)puVar5 + 1);
        puVar5 = (ushort *)((long)puVar5 + lVar7);
      }
    }
    else if (local_7 == '\x10') {
      if (local_8 == 2) {
        iVar6 = 6;
      }
      else {
        if (local_8 != 6) goto LAB_0018a4a4;
        iVar6 = 8;
      }
      for (uVar8 = 0; local_18[0] != uVar8; uVar8 = uVar8 + 1) {
        uVar2 = (uint)(puVar5[1] >> 8) | (puVar5[1] & 0xff00ff) << 8;
        uVar1 = ((uint)(*puVar5 >> 8) | (*puVar5 & 0xff00ff) << 8) - uVar2 & 0xffff;
        uVar2 = ((uint)(puVar5[2] >> 8) | (puVar5[2] & 0xff00ff) << 8) - uVar2 & 0xffff;
        *(char *)((long)puVar5 + 1) = (char)uVar1;
        *(char *)puVar5 = (char)(uVar1 >> 8);
        *(char *)(puVar5 + 2) = (char)(uVar2 >> 8);
        *(char *)((long)puVar5 + 5) = (char)uVar2;
        puVar5 = (ushort *)((long)puVar5 + (long)iVar6);
      }
    }
  }
LAB_0018a4a4:
  if ((local_8 == 3) && (-1 < *(int *)(param_1 + 0x2cc))) {
    FUN_001894f4(param_1,local_18);
  }
  FUN_0018e15c(param_1,local_18);
  if (*(code **)(param_1 + 0x378) == (code *)0x0) {
    return;
  }
  (**(code **)(param_1 + 0x378))
            (param_1,*(undefined4 *)(param_1 + 0x284),*(undefined1 *)(param_1 + 0x2d5));
  return;
}

