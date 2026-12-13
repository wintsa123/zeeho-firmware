// 功能：功能未能确认；检查条件 param_2 == 0xffffffff。
// rea decompile_all
// name: FUN_00430c20
// address: 0x430c20
// body: available
// range: 0x430c20-0x430c9b inclusive
// range: 0x430ca0-0x430d9b inclusive
// range: 0x430da0-0x430dd3 inclusive
// range: 0x430dd8-0x430df3 inclusive
// range: 0x430df8-0x430e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430d98 to 0x4305c0 FUN_004305c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00430c20(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  
  uVar1 = *param_1;
  if ((uVar1 >> 3 & 1) != 0) {
    lVar6 = tpidr_el0;
    *param_1 = uVar1 | 0x20;
    *(undefined4 *)((undefined *)0x80 + lVar6) = 9;
    return 0xffffffff;
  }
  if ((uVar1 >> 0xb & 1) == 0) {
    if (*(long *)(param_1 + 8) == 0) goto LAB_00430dd8;
    puVar5 = *(undefined1 **)(param_1 + 2);
  }
  else {
    if (*(long *)(param_1 + 8) != 0) {
      puVar5 = *(undefined1 **)(param_1 + 10);
      goto LAB_00430c50;
    }
LAB_00430dd8:
    FUN_00431a58(param_1);
    puVar5 = *(undefined1 **)(param_1 + 0xe);
    uVar1 = *param_1;
    *(undefined1 **)(param_1 + 2) = puVar5;
    *(undefined1 **)(param_1 + 4) = puVar5;
    *(undefined1 **)(param_1 + 6) = puVar5;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    lVar6 = *(long *)(param_1 + 4);
    FUN_00431718(param_1);
    uVar1 = *param_1;
    uVar3 = *(long *)(param_1 + 6) - *(long *)(param_1 + 0xe);
    if ((ulong)(lVar6 - (long)puVar5) < uVar3) {
      uVar3 = lVar6 - (long)puVar5;
    }
    puVar5 = (undefined1 *)(*(long *)(param_1 + 6) - uVar3);
    *(undefined1 **)(param_1 + 2) = puVar5;
    *(undefined1 **)(param_1 + 6) = puVar5;
  }
  if (*(undefined1 **)(param_1 + 0x10) == puVar5) {
    puVar4 = *(undefined1 **)(param_1 + 0xe);
    *(undefined1 **)(param_1 + 4) = puVar4;
    puVar5 = puVar4;
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 4);
  }
  *param_1 = uVar1 | 0x800;
  *(undefined1 **)(param_1 + 2) = puVar4;
  *(undefined1 **)(param_1 + 6) = puVar4;
  *(undefined1 **)(param_1 + 8) = puVar5;
  *(undefined1 **)(param_1 + 10) = puVar5;
  *(undefined1 **)(param_1 + 0xc) = *(undefined1 **)(param_1 + 0x10);
  if (((int)param_1[0x30] < 1) && ((uVar1 & 0x202) != 0)) {
    *(undefined1 **)(param_1 + 0xc) = puVar5;
  }
LAB_00430c50:
  if (param_2 == 0xffffffff) {
    uVar3 = FUN_004305c0(param_1,*(long *)(param_1 + 8),(long)puVar5 - *(long *)(param_1 + 8));
    return uVar3;
  }
  if (*(undefined1 **)(param_1 + 0x10) == puVar5) {
    if ((int)param_1[0x30] < 1) {
      iVar2 = FUN_004305c0(param_1,*(long *)(param_1 + 8),(long)puVar5 - *(long *)(param_1 + 8));
    }
    else {
      lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
      iVar2 = FUN_0042d998(param_1,lVar6,*(long *)(*(long *)(param_1 + 0x28) + 0x20) - lVar6 >> 2);
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    puVar5 = *(undefined1 **)(param_1 + 10);
  }
  *(undefined1 **)(param_1 + 10) = puVar5 + 1;
  *puVar5 = (char)param_2;
  if ((((*param_1 >> 1 & 1) == 0) && ((*param_1 & 0x200) == 0 || param_2 != 10)) ||
     (iVar2 = FUN_004305c0(param_1,*(long *)(param_1 + 8),
                           *(long *)(param_1 + 10) - *(long *)(param_1 + 8)), iVar2 != -1)) {
    return (ulong)(param_2 & 0xff);
  }
  return 0xffffffff;
}

