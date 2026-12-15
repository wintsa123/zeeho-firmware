// 功能：功能未能确认；可见对 QTextLine::ascent、QTextLine::leadingIncluded 的调用。
// rea decompile_all
// name: FUN_002fe6cc
// address: 0x2fe6cc
// body: available
// range: 0x2fe6cc-0x2fe83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe6cc(double param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  for (lVar12 = 0; (int)lVar12 < *(int *)(param_4 + 4); lVar12 = lVar12 + 1) {
    lVar1 = *(long *)(param_4 + 8) + lVar12 * 0x38;
    uVar5 = *(undefined4 *)(*(long *)(param_4 + 8) + lVar12 * 0x38);
    uVar2 = *(undefined8 *)(lVar1 + 8);
    uVar3 = *(undefined8 *)(lVar1 + 0x18);
    uVar11 = *(undefined8 *)(lVar1 + 0x2c);
    dVar15 = *(double *)(lVar1 + 0x10);
    uVar4 = *(undefined4 *)(lVar1 + 0x28);
    uVar6 = *(undefined2 *)(lVar1 + 0x34);
    dVar13 = (double)QTextLine::ascent();
    cVar7 = QTextLine::leadingIncluded();
    if (cVar7 == '\0') {
      dVar14 = 0.0;
    }
    else {
      dVar14 = (double)QTextLine::leading();
    }
    iVar8 = FUN_00248730(dVar13 + dVar15 + dVar14 + param_1);
    cVar7 = FUN_00229bf8(*(undefined8 *)(param_3 + 0xb18));
    if (cVar7 == '\0') {
      puVar9 = (undefined8 *)QListData::append();
    }
    else {
      puVar9 = (undefined8 *)FUN_0030124c(param_3 + 0xb18,0x7fffffff,1);
    }
    puVar10 = operator_new(0x38);
    *puVar10 = uVar5;
    *(undefined8 *)(puVar10 + 2) = uVar2;
    *(double *)(puVar10 + 4) = ((double)iVar8 - dVar15) + dVar15;
    *(undefined8 *)(puVar10 + 6) = uVar3;
    *(undefined8 *)(puVar10 + 8) = param_2;
    *(undefined8 *)(puVar10 + 0xb) = uVar11;
    puVar10[10] = uVar4;
    *(undefined2 *)(puVar10 + 0xd) = uVar6;
    *puVar9 = puVar10;
  }
  return;
}

