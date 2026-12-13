// 功能：功能未能确认；可见调用方 QQuickRectangle::updatePaintNode。
// rea decompile_all
// name: FUN_0029bc4c
// address: 0x29bc4c
// body: available
// range: 0x29bc4c-0x29bd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bc4c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar11 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_00229bf8();
  uVar1 = iVar2 + 1;
  uVar11 = uVar11 & 0x7fffffff;
  lVar6 = *param_1;
  if ((cVar4 == '\0') && (uVar1 <= uVar11)) {
    lVar7 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x18;
    lVar10 = lVar6 + lVar7;
    if (lVar10 == 0) goto LAB_0029bcac;
    *(undefined8 *)(lVar6 + lVar7) = *param_2;
    *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)(lVar10 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
    uVar5 = *(undefined2 *)((long)param_2 + 0x14);
  }
  else {
    uVar8 = *(undefined8 *)((long)param_2 + 0xc);
    uVar5 = *(undefined2 *)((long)param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 1);
    uVar12 = *param_2;
    if (uVar11 > uVar1 || uVar1 == uVar11) {
      uVar9 = *(uint *)(lVar6 + 8) & 0x7fffffff;
    }
    else {
      uVar9 = *(int *)(lVar6 + 4) + 1;
    }
    FUN_0029b958(param_1,*(int *)(lVar6 + 4),uVar9,(ulong)(uVar11 <= uVar1 && uVar1 != uVar11) << 3)
    ;
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x18;
    lVar10 = lVar7 + lVar6;
    if (lVar10 == 0) goto LAB_0029bcac;
    *(undefined8 *)(lVar7 + lVar6) = uVar12;
    *(undefined8 *)(lVar10 + 0xc) = uVar8;
    *(undefined4 *)(lVar10 + 8) = uVar3;
  }
  *(undefined2 *)(lVar10 + 0x14) = uVar5;
LAB_0029bcac:
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

