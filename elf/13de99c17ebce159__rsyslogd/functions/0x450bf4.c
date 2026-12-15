// 功能：功能未能确认；可见对 es_newStr、es_deleteStr 的调用。
// rea decompile_all
// name: FUN_00450bf4
// address: 0x450bf4
// body: available
// range: 0x450bf4-0x450dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00450bf4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int local_c;
  int local_8;
  int local_4;
  
  puVar4 = (uint *)FUN_00450b80(param_1,&local_c);
  puVar5 = (uint *)FUN_00450b80(param_2,&local_8);
  puVar6 = (uint *)FUN_00450b80(param_3,&local_4);
  uVar1 = *puVar5;
  uVar9 = 0;
  uVar2 = *puVar6;
  uVar3 = 0;
  iVar13 = 0;
  do {
    if (uVar1 == (uint)uVar9) {
      uVar9 = 0;
      iVar13 = (uVar2 + iVar13) - uVar1;
    }
    if (*puVar4 == uVar3) break;
    iVar8 = (int)uVar9;
    if (*(char *)((long)puVar4 + (ulong)uVar3 + 8) == *(char *)((long)puVar5 + uVar9 + 8)) {
      uVar9 = (ulong)(iVar8 + 1);
    }
    else if (iVar8 != 0) {
      uVar3 = (uVar3 + 1) - iVar8;
      iVar13 = (iVar13 + 1) - iVar8;
      uVar9 = 0;
    }
    uVar3 = uVar3 + 1;
    iVar13 = iVar13 + 1;
  } while (uVar3 <= *puVar4);
  piVar7 = (int *)es_newStr(iVar13);
  uVar9 = 0;
  uVar11 = 0;
  uVar3 = 0;
  while( true ) {
    uVar10 = (uint)uVar11;
    if (*puVar4 < uVar10) break;
    if (uVar3 == uVar1) {
      for (lVar12 = 0; (uint)lVar12 < uVar2; lVar12 = lVar12 + 1) {
        *(undefined1 *)((long)piVar7 + (ulong)(((int)uVar9 - uVar3) + (uint)lVar12) + 8) =
             *(undefined1 *)((long)puVar6 + lVar12 + 8);
      }
      uVar9 = (ulong)(((int)uVar9 + uVar2) - uVar3);
      uVar3 = 0;
    }
    if (uVar10 == *puVar4) break;
    if (*(char *)((long)puVar4 + uVar11 + 8) == *(char *)((long)puVar5 + (ulong)uVar3 + 8)) {
      uVar3 = uVar3 + 1;
    }
    else {
      if (uVar3 != 0) {
        uVar11 = (ulong)(uVar10 - uVar3);
        uVar9 = (ulong)((int)uVar9 - uVar3);
      }
      *(undefined1 *)((long)piVar7 + uVar9 + 8) = *(undefined1 *)((long)puVar4 + uVar11 + 8);
      uVar3 = 0;
    }
    uVar11 = (ulong)((int)uVar11 + 1);
    uVar9 = (ulong)((int)uVar9 + 1);
  }
  *piVar7 = iVar13;
  if (local_c != 0) {
    es_deleteStr(puVar4);
  }
  if (local_8 != 0) {
    es_deleteStr(puVar5);
  }
  if (local_4 != 0) {
    es_deleteStr(puVar6);
  }
  return piVar7;
}

