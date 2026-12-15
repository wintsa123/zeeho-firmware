// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_0010d560
// address: 0x10d560
// body: available
// range: 0x10d560-0x10d753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d560(char *param_1,int param_2,long param_3)

{
  char *__src;
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  size_t sVar5;
  int *piVar6;
  undefined8 local_40;
  code *pcStack_38;
  undefined8 local_30;
  code *pcStack_28;
  undefined8 local_20;
  code *local_18;
  undefined8 local_10;
  code *local_8;
  
  if (DAT_00126448 != 0) {
    lVar3 = FUN_00107f94(2);
    if (DAT_00126448 != lVar3) {
      thunk_FUN_001073a4(DAT_00126448);
    }
    DAT_00126448 = 0;
  }
  if (param_3 != 0) {
    iVar1 = 0;
    goto LAB_0010d678;
  }
  if (param_1 == (char *)0x0) {
LAB_0010d5e0:
    iVar1 = 0;
    lVar3 = 0x14;
  }
  else {
    iVar1 = strcmp(param_1,"-");
    if (iVar1 == 0) {
      FUN_00107f94(2);
      param_2 = FUN_001086ac();
      param_1 = (char *)0x0;
      goto LAB_0010d5e0;
    }
    iVar1 = strncmp(param_1,"tcp://",6);
    if ((iVar1 == 0) && (param_1[6] != '\0')) {
      iVar1 = 1;
    }
    else {
      iVar1 = strncmp(param_1,"socket://",9);
      iVar1 = (uint)(iVar1 == 0) << 1;
    }
    sVar5 = strlen(param_1);
    lVar3 = sVar5 + 0x14;
  }
  piVar4 = (int *)FUN_0010549c(lVar3);
  if (piVar4 == (int *)0x0) {
    return;
  }
  __src = "";
  if (param_1 != (char *)0x0) {
    __src = param_1;
  }
  strcpy((char *)(piVar4 + 4),__src);
  piVar4[1] = 0;
  piVar4[2] = iVar1;
  piVar4[3] = 0;
  if (param_1 == (char *)0x0) {
    *piVar4 = param_2;
  }
  else if (iVar1 == 0) {
    do {
      iVar2 = open64(param_1,0x441,0x1b6);
      *piVar4 = iVar2;
      if (iVar2 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
  }
  else {
    *piVar4 = -1;
  }
  DAT_00126348 = *piVar4;
  local_20 = 0;
  local_18 = FUN_0010da5c;
  local_10 = 0;
  local_8 = FUN_0010d754;
  local_40 = 0;
  pcStack_38 = FUN_0010da5c;
  local_30 = 0;
  pcStack_28 = FUN_0010d754;
  param_3 = FUN_00107dec(piVar4,&DAT_001116f4,&local_40);
  if (param_3 == 0) {
    param_3 = FUN_00107f94(2);
  }
LAB_0010d678:
  FUN_001097e0(param_3,0,1,0);
  DAT_00126454 = 0;
  DAT_00126450 = iVar1;
  DAT_00126448 = param_3;
  return;
}

