// 功能：功能未能确认；可见对 sqlite3_value_text、getenv 的调用。
// rea decompile_all
// name: FUN_0040bca0
// address: 0x40bca0
// body: available
// range: 0x40bca0-0x40c017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bca0(undefined8 param_1,int param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *__filename;
  FILE *pFVar6;
  size_t sVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  size_t sVar12;
  
  if (param_2 == 2) {
    pcVar4 = (char *)sqlite3_value_text(param_3[1]);
  }
  else {
    pcVar4 = getenv("VISUAL");
  }
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "no editor for edit()";
LAB_0040bce8:
    sqlite3_result_error(param_1,pcVar4,0xffffffff);
    return;
  }
  iVar2 = sqlite3_value_type(*param_3);
  if (iVar2 == 5) {
    pcVar4 = "NULL input to edit()";
    goto LAB_0040bce8;
  }
  uVar5 = sqlite3_context_db_handle(param_1);
  sqlite3_file_control(uVar5,0,0x10);
  sqlite3_randomness(8);
  __filename = (char *)sqlite3_mprintf("temp%llx",0);
  if (__filename == (char *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  iVar2 = sqlite3_value_type(*param_3);
  pcVar8 = "w";
  if (iVar2 == 4) {
    pcVar8 = "wb";
  }
  pFVar6 = fopen64(__filename,pcVar8);
  if (pFVar6 == (FILE *)0x0) {
    pcVar4 = "edit() cannot open temp file";
LAB_0040bdd0:
    sqlite3_result_error(param_1,pcVar4,0xffffffff);
  }
  else {
    iVar3 = sqlite3_value_bytes(*param_3);
    sVar12 = (size_t)iVar3;
    if (iVar2 == 4) {
      pvVar11 = (void *)sqlite3_value_blob();
      bVar1 = false;
      sVar7 = fwrite(pvVar11,1,sVar12,pFVar6);
    }
    else {
      pcVar8 = (char *)sqlite3_value_text(*param_3);
      if (pcVar8 == (char *)0x0) {
        bVar1 = false;
      }
      else {
        pcVar8 = strstr(pcVar8,"\r\n");
        bVar1 = pcVar8 != (char *)0x0;
      }
      pvVar11 = (void *)sqlite3_value_text(*param_3);
      sVar7 = fwrite(pvVar11,1,sVar12,pFVar6);
    }
    fclose(pFVar6);
    if (sVar7 != sVar12) {
      pcVar4 = "edit() could not write the whole file";
      goto LAB_0040bdd0;
    }
    pcVar4 = (char *)sqlite3_mprintf("%s \"%s\"",pcVar4,__filename);
    if (pcVar4 == (char *)0x0) {
      sqlite3_result_error_nomem(param_1);
      pvVar11 = (void *)0x0;
      goto LAB_0040be9c;
    }
    iVar3 = system(pcVar4);
    sqlite3_free(pcVar4);
    if (iVar3 != 0) {
      pcVar4 = "EDITOR returned non-zero";
      goto LAB_0040bdd0;
    }
    pFVar6 = fopen64(__filename,"rb");
    if (pFVar6 == (FILE *)0x0) {
      pcVar4 = "edit() cannot reopen temp file after edit";
      goto LAB_0040bdd0;
    }
    fseek(pFVar6,0,2);
    sVar7 = ftell(pFVar6);
    rewind(pFVar6);
    sVar12 = sVar7;
    if (iVar2 != 4) {
      sVar12 = sVar7 + 1;
    }
    pvVar11 = (void *)sqlite3_malloc64(sVar12);
    if (pvVar11 == (void *)0x0) {
      sqlite3_result_error_nomem(param_1);
      fclose(pFVar6);
      goto LAB_0040be9c;
    }
    sVar12 = fread(pvVar11,1,sVar7,pFVar6);
    fclose(pFVar6);
    if (sVar7 != sVar12) {
      sqlite3_result_error(param_1,"could not read back the whole file",0xffffffff);
      goto LAB_0040be9c;
    }
    if (iVar2 == 4) {
      sqlite3_result_blob64(param_1,pvVar11,sVar7,sqlite3_free);
    }
    else {
      if (!bVar1) {
        lVar10 = 0;
        for (iVar2 = 0; lVar9 = (long)iVar2, lVar9 < (long)sVar7; iVar2 = iVar2 + 1) {
          if ((*(char *)((long)pvVar11 + lVar9) == '\r') &&
             (*(char *)((long)pvVar11 + lVar9 + 1) == '\n')) {
            iVar2 = iVar2 + 1;
          }
          *(undefined1 *)((long)pvVar11 + lVar10) = *(undefined1 *)((long)pvVar11 + (long)iVar2);
          lVar10 = lVar10 + 1;
        }
        sVar7 = (size_t)(int)lVar10;
        *(undefined1 *)((long)pvVar11 + sVar7) = 0;
      }
      sqlite3_result_text64(param_1,pvVar11,sVar7,sqlite3_free,1);
    }
  }
  pvVar11 = (void *)0x0;
LAB_0040be9c:
  unlink(__filename);
  sqlite3_free(__filename);
  sqlite3_free(pvVar11);
  return;
}

