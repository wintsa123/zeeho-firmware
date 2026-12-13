// 功能：功能未能确认；函数体调用了 FUN_00229bf8、FUN_0029b958。
// rea decompile_all
// name: FUN_0029bb7c
// address: 0x29bb7c
// body: available
// range: 0x29bb7c-0x29bc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bb7c(long *param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar2 = FUN_00229bf8();
  uVar5 = iVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar5 <= uVar7) goto LAB_0029bbb8;
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar7 < uVar5) << 3;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (uVar7 < uVar5) {
    uVar5 = iVar1 + 1;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0029b958(param_1,iVar1,uVar5,lVar6);
LAB_0029bbb8:
  lVar3 = *param_1;
  iVar1 = *(int *)(lVar3 + 4);
  lVar4 = *(long *)(lVar3 + 0x10) + (long)iVar1 * 0x18;
  lVar6 = lVar3 + lVar4;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar3 + lVar4) = *param_2;
    *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)(lVar6 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
    *(undefined2 *)(lVar6 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
  }
  *(int *)(lVar3 + 4) = iVar1 + 1;
  return;
}

