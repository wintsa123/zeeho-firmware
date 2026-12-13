// 功能：功能未能确认；可见对 strcmp、localtime 的调用。
// rea decompile_all
// name: FUN_004084e8
// address: 0x4084e8
// body: available
// range: 0x4084e8-0x40865f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004084e8(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  tm *ptVar7;
  char *pcVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  ulong uVar14;
  time_t local_8;
  
  if (DAT_0041d4f8 != 0) {
    uVar10 = 0;
    for (pbVar12 = param_1; *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
      uVar10 = (uint)*pbVar12 + uVar10 * 0xd;
    }
    uVar5 = 0;
    if (DAT_0041d4f8 != 0) {
      uVar5 = uVar10 / DAT_0041d4f8;
    }
    uVar10 = uVar10 - uVar5 * DAT_0041d4f8;
    if (-1 < (int)uVar10) {
      uVar14 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
      for (puVar13 = (undefined8 *)**(undefined8 **)(DAT_0041d500 + uVar14);
          puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)puVar13[0x19]) {
        iVar6 = strcmp((char *)param_1,(char *)*puVar13);
        if (iVar6 == 0) {
          return puVar13;
        }
      }
      ptVar7 = localtime(&DAT_0041d508);
      iVar6 = ptVar7->tm_hour;
      iVar2 = ptVar7->tm_mday;
      iVar1 = ptVar7->tm_mon;
      iVar3 = ptVar7->tm_year;
      iVar4 = ptVar7->tm_isdst;
      FUN_004082cc(2,"Creating new state\n");
      puVar13 = malloc(0xd8);
      if (puVar13 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar8 = strdup((char *)param_1);
      *puVar13 = pcVar8;
      if (pcVar8 == (char *)0x0) {
        free(puVar13);
        return (undefined8 *)0x0;
      }
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0;
      puVar13[6] = 0;
      *(int *)(puVar13 + 2) = iVar6;
      *(int *)((long)puVar13 + 0x14) = iVar2;
      *(int *)(puVar13 + 3) = iVar1;
      *(int *)((long)puVar13 + 0x1c) = iVar3;
      *(int *)(puVar13 + 5) = iVar4;
      puVar13[7] = 0;
      puVar13[0x18] = 0;
      local_8 = mktime((tm *)(puVar13 + 1));
      ptVar7 = localtime(&local_8);
      memcpy((tm *)(puVar13 + 1),ptVar7,0x38);
      plVar9 = *(long **)(DAT_0041d500 + uVar14);
      lVar11 = *plVar9;
      puVar13[0x19] = lVar11;
      if (lVar11 != 0) {
        *(undefined8 **)(lVar11 + 0xd0) = puVar13 + 0x19;
      }
      *plVar9 = (long)puVar13;
      puVar13[0x1a] = plVar9;
      return puVar13;
    }
  }
  return (undefined8 *)0x0;
}

