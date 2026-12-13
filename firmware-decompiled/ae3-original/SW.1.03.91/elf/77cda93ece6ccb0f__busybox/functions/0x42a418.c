// 功能：功能未能确认；检查 uVar7 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042a418
// address: 0x42a418
// body: available
// range: 0x42a418-0x42a47b inclusive
// range: 0x42a480-0x42a593 inclusive
// range: 0x42a598-0x42a5c3 inclusive
// range: 0x42a5c8-0x42a5d3 inclusive
// range: 0x42a5d8-0x42a617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0042a418(uint param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  undefined *puVar11;
  uint uVar12;
  
  cVar3 = *param_2;
  if (cVar3 == 'r') {
    bVar4 = false;
    uVar12 = 8;
  }
  else if (cVar3 == 'w') {
    bVar4 = false;
    uVar12 = 4;
  }
  else {
    if (cVar3 != 'a') goto LAB_0042a44c;
    bVar4 = true;
    uVar12 = 0x1004;
  }
  pcVar1 = param_2 + 4;
  bVar5 = false;
  do {
    param_2 = param_2 + 1;
    cVar3 = *param_2;
    if (cVar3 == '+') {
      uVar12 = uVar12 & 0x1000;
      break;
    }
    if (cVar3 == 'm') {
      bVar5 = true;
    }
    else if (cVar3 == '\0') break;
  } while (param_2 != pcVar1);
  uVar7 = FUN_0045ef30(param_1,3);
  if (uVar7 == 0xffffffff) {
    return (uint *)0x0;
  }
  if ((uVar7 & 3) == 0) {
    uVar2 = uVar12 >> 3;
  }
  else {
    if ((uVar7 & 3) != 1) goto LAB_0042a4d0;
    uVar2 = uVar12 >> 2;
  }
  if ((uVar2 & 1) == 0) {
LAB_0042a44c:
    lVar10 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar10) = 0x16;
    return (uint *)0x0;
  }
LAB_0042a4d0:
  bVar6 = false;
  if ((bVar4) && ((uVar7 >> 10 & 1) == 0)) {
    iVar8 = FUN_0045ef30(param_1,4,uVar7 | 0x400);
    if (iVar8 == -1) {
      return (uint *)0x0;
    }
    bVar6 = true;
  }
  puVar9 = (uint *)FUN_00437870(0x228);
  if (puVar9 != (uint *)0x0) {
    *(uint **)(puVar9 + 0x22) = puVar9 + 0x38;
    if ((bVar5) && ((uVar12 >> 3 & 1) != 0)) {
      FUN_00431e90(puVar9,0,0,puVar9 + 0x3c,L"");
      puVar11 = &DAT_004f1d98;
    }
    else {
      FUN_00431e90(puVar9,0,0,puVar9 + 0x3c,&DAT_004f1910);
      puVar11 = &DAT_004f1c48;
    }
    *(undefined **)(puVar9 + 0x36) = puVar11;
    FUN_004303f8(puVar9);
    puVar9[0x1c] = param_1;
    *puVar9 = *puVar9 & 0xffffefb3 | uVar12;
    if (!bVar6) {
      return puVar9;
    }
    if (((uVar12 ^ 0xffffffff) & 0x1004) != 0) {
      return puVar9;
    }
    lVar10 = (**(code **)(*(long *)(puVar9 + 0x36) + 0x80))(puVar9,0,2);
    if (lVar10 != -1) {
      return puVar9;
    }
    lVar10 = tpidr_el0;
    if (*(int *)((undefined *)0x80 + lVar10) == 0x1d) {
      return puVar9;
    }
  }
  return (uint *)0x0;
}

