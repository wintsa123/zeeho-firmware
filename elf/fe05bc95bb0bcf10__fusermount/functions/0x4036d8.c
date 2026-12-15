// 功能：功能未能确认；可见对 mount、__errno_location 的调用。
// rea decompile_all
// name: FUN_004036d8
// address: 0x4036d8
// body: available
// range: 0x4036d8-0x403903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d319cc9819623364fc3111cc7119cbb13a599c9d8e74c6825a94a714c76c6f08
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004036d8(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  
  pcVar9 = (char *)*param_1;
  pcVar5 = (char *)param_1[1];
  iVar2 = mount("","/","",0x44000,(void *)0x0);
  pcVar10 = DAT_00416278;
  pFVar6 = stderr;
  if (iVar2 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    pcVar9 = "%s: failed to mark mounts private: %s\n";
LAB_0040374c:
LAB_00403750:
    fprintf(pFVar6,pcVar9,pcVar10,pcVar5);
  }
  else {
    lVar7 = setmntent("/proc/mounts","r");
    pcVar10 = DAT_00416278;
    pFVar6 = stderr;
    if (lVar7 == 0) {
      piVar4 = __errno_location();
      pcVar9 = strerror(*piVar4);
    }
    else {
      iVar2 = 0;
      while (lVar8 = getmntent(lVar7), lVar8 != 0) {
        iVar2 = iVar2 + 1;
      }
      endmntent(lVar7);
      lVar7 = setmntent("/proc/mounts","r");
      pcVar10 = DAT_00416278;
      pFVar6 = stderr;
      if (lVar7 != 0) {
        iVar3 = mount(".","/","",0x5000,(void *)0x0);
        pcVar10 = DAT_00416278;
        pFVar6 = stderr;
        if (iVar3 == -1) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          pcVar9 = "%s: failed to bind parent to /: %s\n";
          goto LAB_0040374c;
        }
        do {
          while( true ) {
            lVar8 = getmntent(lVar7);
            if (lVar8 == 0) {
              bVar1 = false;
              goto LAB_004038a8;
            }
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
          }
        } while ((**(char **)(lVar8 + 8) != '/') ||
                (iVar3 = strcmp(*(char **)(lVar8 + 8) + 1,pcVar9), iVar3 != 0));
        bVar1 = true;
LAB_004038a8:
        endmntent(lVar7);
        if (bVar1) {
          return 0;
        }
        pcVar9 = "%s: %s not mounted\n";
        pFVar6 = stderr;
        pcVar10 = DAT_00416278;
        goto LAB_00403750;
      }
      piVar4 = __errno_location();
      pcVar9 = strerror(*piVar4);
    }
    fprintf(pFVar6,"%s: failed to open %s: %s\n",pcVar10,"/proc/mounts",pcVar9);
  }
  return 1;
}

