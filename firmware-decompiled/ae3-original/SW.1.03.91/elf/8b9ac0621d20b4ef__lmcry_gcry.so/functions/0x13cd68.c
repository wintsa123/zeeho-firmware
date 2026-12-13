// 功能：功能未能确认；可见对 dbgprintf、calloc 的调用。
// rea decompile_all
// name: FUN_0013cd68
// address: 0x13cd68
// body: available
// range: 0x13cd68-0x13ced3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013cd68(pthread_rwlock_t *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar5 = *(undefined8 *)((long)param_1 + 0x48);
  if (Debug != 0) {
    dbgprintf("reload requested for lookup table \'%s\'\n",param_1[1].__align);
  }
  pvVar2 = calloc(1,0x30);
  if (pvVar2 == (void *)0x0) {
    if (param_2 == (char *)0x0) {
      iVar1 = -6;
LAB_0013ce4c:
      (*DAT_0016cf68)(0,0xfffff781,"lookup table \'%s\' could not be reloaded from file \'%s\'",
                      param_1[1].__align,*(undefined8 *)((long)param_1 + 0x40));
    }
    else {
LAB_0013ce8c:
      iVar1 = -6;
      (*DAT_0016cf68)(0,0xfffff781,"lookup table \'%s\' could not be stubbed with value \'%s\'",
                      param_1[1].__align,param_2);
    }
    FUN_0013cc98(pvVar2);
  }
  else {
    if (param_2 == (char *)0x0) {
      iVar1 = FUN_0013c1d0(pvVar2,param_1[1].__align,*(undefined8 *)((long)param_1 + 0x40));
      if (iVar1 != 0) goto LAB_0013ce4c;
    }
    else {
      pcVar3 = strdup(param_2);
      *(char **)((long)pvVar2 + 0x20) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_0013ce8c;
      *(code **)((long)pvVar2 + 0x28) = FUN_0013c148;
      *(undefined2 *)((long)pvVar2 + 4) = 0x304;
    }
    pthread_rwlock_wrlock(param_1);
    *(void **)((long)param_1 + 0x48) = pvVar2;
    pthread_rwlock_unlock(param_1);
    if (param_2 == (char *)0x0) {
      pcVar3 = "lookup table \'%s\' reloaded from file \'%s\'";
      lVar4 = param_1[1].__align;
      param_2 = *(char **)((long)param_1 + 0x40);
    }
    else {
      pcVar3 = "lookup table \'%s\' stubbed with value \'%s\'";
      lVar4 = param_1[1].__align;
    }
    (*DAT_0016cf68)(0,0,pcVar3,lVar4,param_2);
    iVar1 = 0;
    FUN_0013cc98(uVar5);
  }
  return iVar1;
}

