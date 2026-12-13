// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_prepare_v2 的调用。
// rea decompile_all
// name: FUN_0040afcc
// address: 0x40afcc
// body: available
// range: 0x40afcc-0x40b3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040afcc(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  FILE *pFVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *param4;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar6 = FUN_0040602c(param_3);
  param4 = (char *)sqlite3_mprintf("SELECT * FROM \"%w\"",param_3);
  iVar7 = sqlite3_prepare_v2(*param_1,param4,0xffffffff,&local_10,0);
  pFVar4 = stderr;
  if (iVar7 == 0) {
    iVar7 = sqlite3_column_count(local_10);
    lVar14 = sqlite3_malloc64((long)(iVar7 * 3 + iVar6 + 200));
    lVar11 = lVar14;
    if (lVar14 == 0) {
      lVar11 = FUN_0040a310();
    }
    sqlite3_snprintf(iVar6 + 200,lVar11,"INSERT OR IGNORE INTO \"%s\" VALUES(?",param_3);
    iVar6 = FUN_0040602c(lVar14);
    lVar11 = 0;
    while( true ) {
      lVar13 = lVar11 * 2;
      lVar11 = lVar11 + 1;
      pcVar10 = (char *)(lVar14 + iVar6 + lVar13);
      if (iVar7 <= (int)lVar11) break;
      *(undefined2 *)(lVar14 + iVar6 + lVar13) = 0x3f2c;
    }
    pcVar10[0] = ')';
    pcVar10[1] = ';';
    pcVar10[2] = '\0';
    iVar6 = sqlite3_prepare_v2(param_2,lVar14,0xffffffff,&local_8,0);
    pFVar4 = stderr;
    if (iVar6 == 0) {
      uVar15 = 0;
      iVar6 = 2;
      while( true ) {
        while (iVar9 = sqlite3_step(local_10), iVar9 == 100) {
          iVar9 = 0;
          while (iVar9 < iVar7) {
            iVar1 = iVar9 + 1;
            uVar8 = sqlite3_column_type(local_10,iVar9);
            uVar5 = local_8;
            switch(uVar8) {
            case 1:
              uVar12 = sqlite3_column_int64(local_10,iVar9);
              sqlite3_bind_int64(uVar5,iVar1,uVar12);
              break;
            case 2:
              sqlite3_column_double(local_10,iVar9);
              sqlite3_bind_double(uVar5,iVar1);
              break;
            case 3:
              uVar12 = sqlite3_column_text(local_10,iVar9);
              sqlite3_bind_text(uVar5,iVar1,uVar12,0xffffffff,0);
              break;
            case 4:
              uVar12 = sqlite3_column_blob(local_10,iVar9);
              uVar8 = sqlite3_column_bytes(local_10,iVar9);
              sqlite3_bind_blob(uVar5,iVar1,uVar12,uVar8,0);
              break;
            case 5:
              sqlite3_bind_null(local_8,iVar1);
            }
            iVar9 = iVar1;
          }
          iVar9 = sqlite3_step(local_8);
          pFVar4 = stderr;
          if (iVar9 != 0 && 1 < iVar9 - 100U) {
            iVar9 = sqlite3_extended_errcode(param_2);
            pcVar10 = (char *)sqlite3_errmsg(param_2);
            fprintf(pFVar4,"Error %d: %s\n",iVar9,pcVar10);
          }
          uVar15 = uVar15 + 1;
          sqlite3_reset(local_8);
          if (uVar15 % 10000 == 0) {
            uVar3 = -(uVar15 / 10000);
            uVar2 = uVar15 / 10000 & 3;
            if (-1 < (int)uVar3) {
              uVar2 = -(uVar3 & 3);
            }
            printf("%c\b",(ulong)(byte)(&DAT_0041c05e)[(int)uVar2]);
            fflush(stdout);
          }
        }
        if (iVar9 == 0x65) goto LAB_0040b070;
        sqlite3_finalize(local_10);
        sqlite3_free(param4);
        param4 = (char *)sqlite3_mprintf("SELECT * FROM \"%w\" ORDER BY rowid DESC;",param_3);
        iVar9 = sqlite3_prepare_v2(*param_1,param4,0xffffffff,&local_10,0);
        if (iVar9 != 0) break;
        if (iVar6 == 1) goto LAB_0040b070;
        iVar6 = 1;
      }
      fprintf(stderr,"Warning: cannot step \"%s\" backwards",param_3);
    }
    else {
      iVar6 = sqlite3_extended_errcode(param_2);
      pcVar10 = (char *)sqlite3_errmsg(param_2);
      fprintf(pFVar4,"Error %d: %s on [%s]\n",iVar6,pcVar10,param4);
    }
  }
  else {
    iVar6 = sqlite3_extended_errcode(*param_1);
    pcVar10 = (char *)sqlite3_errmsg(*param_1);
    lVar14 = 0;
    fprintf(pFVar4,"Error %d: %s on [%s]\n",iVar6,pcVar10,param4);
  }
LAB_0040b070:
  sqlite3_finalize(local_10);
  sqlite3_finalize(local_8);
  sqlite3_free(param4);
  sqlite3_free(lVar14);
  return;
}

