// 功能：功能未能确认；可见对 CsrBtFopen、CsrBtOpenDir 的调用。
// rea decompile_all
// name: CsrBtCopy
// address: 0x354838
// body: available
// range: 0x354838-0x354a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short CsrBtCopy(char *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  char *pcVar9;
  size_t sVar10;
  char *pcVar11;
  undefined8 *puVar12;
  char *pcVar13;
  
  lVar4 = CsrBtFopen(param_1,&DAT_005ac110,0);
  if (lVar4 == 0) {
    lVar4 = CsrBtOpenDir(param_1);
    sVar2 = 2;
    if (lVar4 != 0) {
      CsrBtCloseDir();
      lVar4 = CsrBtOpenDir(param_2);
      if ((lVar4 != 0) || (iVar3 = CsrBtMkDir(param_2), iVar3 == 0)) {
        pvVar8 = (void *)CsrPmemAlloc(0x1000);
        pcVar9 = memset(pvVar8,0,0x1000);
        sVar10 = strlen(pcVar9);
        pcVar11 = stpcpy(pcVar9 + sVar10,param_1);
        pcVar11[0] = '/';
        pcVar11[1] = '\0';
        lVar4 = CsrBtOpenDir(pcVar9);
        if (lVar4 != 0) {
LAB_00354978:
          do {
            puVar12 = (undefined8 *)CsrBtReadDir(lVar4);
            if (puVar12 == (undefined8 *)0x0) goto LAB_003548f0;
            pcVar9 = (char *)*puVar12;
            if (*pcVar9 == '.') {
              cVar1 = pcVar9[1];
              if (cVar1 == '.') {
                cVar1 = pcVar9[2];
              }
              if (cVar1 == '\0') goto LAB_00354978;
            }
            pvVar8 = (void *)CsrPmemAlloc(0x1000);
            pcVar9 = memset(pvVar8,0,0x1000);
            pvVar8 = (void *)CsrPmemAlloc(0x1000);
            pcVar11 = memset(pvVar8,0,0x1000);
            sVar10 = strlen(pcVar9);
            pcVar13 = stpcpy(pcVar9 + sVar10,param_1);
            pcVar13[0] = '/';
            pcVar13[1] = '\0';
            strcpy(pcVar13 + 1,(char *)*puVar12);
            sVar10 = strlen(pcVar11);
            pcVar13 = stpcpy(pcVar11 + sVar10,param_2);
            pcVar13[0] = '/';
            pcVar13[1] = '\0';
            strcpy(pcVar13 + 1,(char *)*puVar12);
            sVar2 = CsrBtCopy(pcVar9,pcVar11);
            CsrPmemFree(pcVar9);
            CsrPmemFree(pcVar11);
            if (sVar2 != 0) {
              return sVar2;
            }
          } while( true );
        }
      }
      return 5;
    }
  }
  else {
    CsrBtFclose();
    uVar5 = CsrBtFopen(param_1,&DAT_005ac110,0);
    uVar6 = CsrBtFopen(param_2,&DAT_005a9ed0,0);
    uVar7 = CsrPmemAlloc(0x1000);
    while (lVar4 = CsrBtFread(uVar7,0x1000,1,uVar5), lVar4 != 0) {
      CsrBtFwrite(uVar7,lVar4,1,uVar6);
    }
    CsrBtFclose(uVar5);
    CsrBtFclose(uVar6);
LAB_003548f0:
    sVar2 = 0;
  }
  return sVar2;
}

