// 功能：功能未能确认；可见对 CsrStrDup、strrchr 的调用。
// rea decompile_all
// name: CsrDirFindFirst
// address: 0x50b398
// body: available
// range: 0x50b398-0x50b557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrDirFindFirst(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char *__s;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  size_t sVar6;
  DIR *pDVar7;
  size_t sVar8;
  
  __s = (char *)CsrStrDup();
  pcVar2 = strrchr(__s,0x2f);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = ".";
    uVar3 = CsrStrDup(__s);
  }
  else {
    *pcVar2 = '\0';
    uVar3 = CsrStrDup(pcVar2 + 1);
    pcVar2 = __s;
  }
  puVar4 = (undefined8 *)CsrPmemAlloc(0x18);
  puVar4[2] = uVar3;
  if (*pcVar2 == '/') {
    sVar6 = strlen(pcVar2);
    sVar6 = sVar6 + 5;
    pcVar5 = (char *)CsrPmemAlloc(sVar6);
    puVar4[1] = pcVar5;
    strncpy(pcVar5,pcVar2,sVar6);
    pcVar2 = (char *)puVar4[1];
    sVar8 = strlen(pcVar2);
    strncat(pcVar2,"/",sVar6 - sVar8);
  }
  else {
    pcVar5 = (char *)CsrPmemAlloc(0x1000);
    puVar4[1] = pcVar5;
    pcVar5 = getcwd(pcVar5,0x1000);
    if (pcVar5 == (char *)0x0) goto LAB_0050b4a8;
    pcVar5 = (char *)puVar4[1];
    sVar6 = strlen(pcVar5);
    strncat(pcVar5,"/",0xfff - sVar6);
    pcVar5 = (char *)puVar4[1];
    sVar6 = strlen(pcVar5);
    strncat(pcVar5,pcVar2,0xfff - sVar6);
    pcVar2 = (char *)puVar4[1];
    sVar6 = strlen(pcVar2);
    strncat(pcVar2,"/",0xfff - sVar6);
  }
  CsrPmemFree(__s);
  pDVar7 = opendir((char *)puVar4[1]);
  *puVar4 = pDVar7;
  if (pDVar7 != (DIR *)0x0) {
    cVar1 = FUN_0050a910(puVar4,param_2);
    if (cVar1 == '\x01') {
      return puVar4;
    }
    if ((DIR *)*puVar4 != (DIR *)0x0) {
      closedir((DIR *)*puVar4);
    }
  }
LAB_0050b4a8:
  CsrPmemFree(puVar4[1]);
  CsrPmemFree(puVar4[2]);
  CsrPmemFree(puVar4);
  return (undefined8 *)0x0;
}

