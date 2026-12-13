// 功能：功能未能确认；可见对 close、unlink 的调用。
// rea decompile_all
// name: FUN_0048fb90
// address: 0x48fb90
// body: available
// range: 0x48fb90-0x48fd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48fce4 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048fb90(long *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  char *__haystack;
  undefined8 *puVar10;
  
  if (-1 < (int)param_1[1]) {
    FUN_0041bba0();
    if ((long *)param_1[2] != param_1 + 2) {
      FUN_004161dc(2,"CTRL_IFACE wait for attached monitors to receive messages");
      FUN_0041ae9c(0,100000);
    }
    close((int)param_1[1]);
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
    pcVar2 = (char *)FUN_0048e9a4(*param_1);
    if (pcVar2 != (char *)0x0) {
      unlink(pcVar2);
      free(pcVar2);
    }
    pcVar2 = *(char **)(*(long *)(*param_1 + 0xe0) + 0x38);
    if ((pcVar2 != (char *)0x0) && (pcVar2 = strdup(pcVar2), pcVar2 != (char *)0x0)) {
      iVar1 = strncmp(pcVar2,"DIR=",4);
      if (iVar1 == 0) {
        __haystack = pcVar2 + 4;
        pcVar3 = strstr(__haystack," GROUP=");
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
      }
      else {
        __haystack = pcVar2;
      }
      iVar1 = rmdir(__haystack);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        if (*piVar4 == 0x27) {
          FUN_004161dc(2,"Control interface directory not empty - leaving it behind");
        }
        else {
          pcVar3 = strerror(*piVar4);
          FUN_004161dc(5,"rmdir[ctrl_interface=%s]: %s",__haystack,pcVar3);
        }
      }
      free(pcVar2);
    }
  }
  plVar6 = (long *)param_1[2];
  plVar8 = *(long **)param_1[2];
  while (plVar6 != param_1 + 2) {
    pvVar5 = (void *)FUN_0048e3b0(plVar6);
    free(pvVar5);
    plVar6 = plVar8;
    plVar8 = (long *)*plVar8;
  }
  plVar6 = (long *)param_1[5];
  plVar8 = (long *)*plVar6;
  while (plVar6 != param_1 + 5) {
    pvVar5 = (void *)FUN_0048e3b0(plVar6);
    free(pvVar5);
    plVar6 = plVar8;
    plVar8 = (long *)*plVar8;
  }
  if (*(long *)(*(long *)*param_1 + 0x80) != 0) {
    puVar9 = (undefined8 *)(*(long *)(*(long *)*param_1 + 0x80) + 0x28);
    puVar7 = (undefined8 *)*puVar9;
    puVar10 = (undefined8 *)*puVar7;
    while (puVar7 != puVar9) {
      if (puVar7[2] == *param_1) {
        pvVar5 = (void *)FUN_0048e3b0(puVar7);
        free(pvVar5);
      }
      puVar7 = puVar10;
      puVar10 = (undefined8 *)*puVar10;
    }
  }
  FUN_0041bce8(FUN_0048f960,*param_1,0);
  free(param_1);
  return;
}

