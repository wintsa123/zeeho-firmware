// 功能：功能未能确认；可见对 strncmp、strstr 的调用。
// rea decompile_all
// name: FUN_004c061c
// address: 0x4c061c
// body: available
// range: 0x4c061c-0x4c07d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c0734 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c061c(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *__ptr;
  void *__ptr_00;
  uint local_138 [2];
  void *local_130;
  size_t sStack_128;
  void *local_120;
  size_t sStack_118;
  
  FUN_004161dc(1,"WEXT: Custom wireless event: \'%s\'",param_2);
  memset(local_138,0,0x138);
  iVar1 = strncmp(param_2,"MLME-MICHAELMICFAILURE.indication",0x21);
  if (iVar1 == 0) {
    pcVar3 = strstr(param_2," unicast ");
    local_138[0] = (uint)(pcVar3 != (char *)0x0);
    FUN_004a26a4(param_1,2,local_138);
    return;
  }
  iVar1 = strncmp(param_2,"ASSOCINFO(ReqIEs=",0x11);
  if (iVar1 != 0) {
    return;
  }
  param_2 = param_2 + 0x11;
  sVar4 = strspn(param_2,"0123456789abcdefABCDEF");
  if ((int)sVar4 == 0) {
    return;
  }
  if ((sVar4 & 1) != 0) {
    return;
  }
  iVar1 = (int)sVar4 / 2;
  sVar4 = (size_t)iVar1;
  __ptr = malloc(sVar4);
  if ((__ptr != (void *)0x0) && (iVar2 = FUN_00414b54(param_2,__ptr,sVar4), -1 < iVar2)) {
    param_2 = param_2 + (iVar1 << 1);
    local_120 = (void *)0x0;
    sStack_118 = 0;
    local_130 = __ptr;
    sStack_128 = sVar4;
    iVar1 = strncmp(param_2," RespIEs=",9);
    if (iVar1 != 0) {
      __ptr_00 = (void *)0x0;
LAB_004c07bc:
      FUN_004a26a4(param_1,4,local_138);
      goto LAB_004c0714;
    }
    sVar4 = strspn(param_2 + 9,"0123456789abcdefABCDEF");
    if (((int)sVar4 != 0) && ((sVar4 & 1) == 0)) {
      sVar4 = (size_t)((int)sVar4 / 2);
      __ptr_00 = malloc(sVar4);
      if (__ptr_00 != (void *)0x0) {
        iVar1 = FUN_00414b54(param_2 + 9,__ptr_00,sVar4);
        if (iVar1 < 0) goto LAB_004c0714;
        local_120 = __ptr_00;
        sStack_118 = sVar4;
        goto LAB_004c07bc;
      }
    }
  }
  __ptr_00 = (void *)0x0;
LAB_004c0714:
  free(__ptr_00);
  free(__ptr);
  return;
}

