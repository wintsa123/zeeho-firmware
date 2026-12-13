// 功能：功能未能确认；可见对 sqlite3_randomness 的调用。
// rea decompile_all
// name: FUN_0016716c
// address: 0x16716c
// body: available
// range: 0x16716c-0x1673e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016716c(long param_1,uint *param_2,undefined2 *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  char *pcVar12;
  uint *puVar13;
  long *plVar14;
  long lVar15;
  uint local_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (param_2 == (uint *)0x0) {
    uVar5 = 0;
    plVar7 = (long *)0x0;
  }
  else {
    uVar5 = *param_2;
    plVar7 = (long *)FUN_0012584c(param_1,-(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 |
                                          (ulong)uVar5 << 5);
    if (0x7fff < (int)uVar5) {
      uVar5 = 0x7fff;
    }
  }
  *param_3 = (short)uVar5;
  lVar15 = 0;
  *param_4 = plVar7;
  plVar14 = plVar7;
  do {
    iVar6 = (int)lVar15;
    if (((int)uVar5 <= iVar6) || (*(char *)(param_1 + 0x61) != '\0')) {
      FUN_0011bb50(&local_18);
      if (*(char *)(param_1 + 0x61) == '\0') {
        uVar8 = 0;
      }
      else {
        for (plVar14 = plVar7; plVar14 + 4 != plVar7 + (long)iVar6 * 4 + 4; plVar14 = plVar14 + 4) {
          FUN_001269e8(param_1,*plVar14);
        }
        FUN_001269e8(param_1,plVar7);
        *param_4 = 0;
        uVar8 = 7;
        *param_3 = 0;
      }
      return uVar8;
    }
    puVar13 = param_2 + lVar15 * 8;
    pcVar12 = *(char **)(puVar13 + 4);
    if (pcVar12 == (char *)0x0) {
      for (pcVar12 = (char *)FUN_001151e4(*(undefined8 *)(puVar13 + 2)); cVar2 = *pcVar12,
          cVar2 == -0x7e; pcVar12 = *(char **)(pcVar12 + 0x18)) {
      }
      if (cVar2 == -0x62) {
        sVar3 = *(short *)(pcVar12 + 0x30);
        if ((sVar3 < 0) && (sVar3 = *(short *)(*(long *)(pcVar12 + 0x40) + 0x44), sVar3 < 0)) {
          pcVar12 = "rowid";
          goto LAB_001672ac;
        }
        pcVar12 = *(char **)(*(long *)(*(long *)(pcVar12 + 0x40) + 8) +
                            (-((ulong)(long)sVar3 >> 0x1f & 1) & 0xffffffe000000000 |
                            ((long)sVar3 & 0xffffffffU) << 5));
      }
      else if (cVar2 == ';') {
        pcVar12 = *(char **)(pcVar12 + 8);
      }
      else {
        pcVar12 = *(char **)(puVar13 + 6);
      }
      if (pcVar12 != (char *)0x0) goto LAB_001672ac;
      lVar9 = FUN_00149c7c(param_1,"column%d",iVar6 + 1);
    }
    else {
LAB_001672ac:
      lVar9 = FUN_00125e54(param_1,pcVar12);
    }
    local_1c = 0;
    while ((lVar9 != 0 && (lVar10 = FUN_001137b4(&local_18,lVar9), lVar10 != 0))) {
      iVar6 = FUN_0011a6a4(lVar9);
      if (0 < iVar6) {
        lVar10 = (long)(iVar6 + -1);
        do {
          iVar4 = (int)lVar10;
          if (iVar4 == 0) break;
          pbVar1 = (byte *)(lVar9 + lVar10);
          lVar10 = lVar10 + -1;
        } while (((byte)(&DAT_001aa320)[*pbVar1] >> 2 & 1) != 0);
        if (*(char *)(lVar9 + iVar4) == ':') {
          iVar6 = iVar4;
        }
      }
      local_1c = local_1c + 1;
      lVar9 = FUN_00149c7c(param_1,"%.*z:%u",iVar6,lVar9);
      if (3 < local_1c) {
        sqlite3_randomness(4,&local_1c);
      }
    }
    *plVar14 = lVar9;
    if ((lVar9 != 0) &&
       (plVar11 = (long *)FUN_00125eb8(&local_18,lVar9,plVar14), plVar14 == plVar11)) {
      FUN_0011c490(param_1);
    }
    plVar14 = plVar14 + 4;
    lVar15 = lVar15 + 1;
  } while( true );
}

