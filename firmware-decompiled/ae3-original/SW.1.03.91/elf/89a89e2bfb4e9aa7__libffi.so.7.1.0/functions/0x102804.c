// 功能：功能未能确认；可见对 statfs64、fopen64 的调用。
// rea decompile_all
// name: FUN_00102804
// address: 0x102804
// body: available
// range: 0x102804-0x1029d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00102804(size_t param_1)

{
  char *__ptr;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  FILE *__stream;
  __ssize_t _Var5;
  char *pcVar6;
  char *local_88;
  size_t sStack_80;
  statfs64 local_78;
  
  if (DAT_00117188 != -1) goto LAB_00102834;
  if ((int)DAT_0011718c < 0) {
    local_88 = (char *)0x0;
    sStack_80 = 0;
    iVar2 = statfs64("/selinux",&local_78);
    if ((iVar2 < 0) || ((int)local_78.f_type != -0x6830074)) {
      __stream = fopen64("/proc/mounts","r");
      if (__stream != (FILE *)0x0) {
        do {
          _Var5 = getline(&local_88,&sStack_80,__stream);
          __ptr = local_88;
          if (((_Var5 < 0) || (pcVar6 = strchr(local_88,0x20), pcVar6 == (char *)0x0)) ||
             (pcVar6 = strchr(pcVar6 + 1,0x20), pcVar6 == (char *)0x0)) {
            free(local_88);
            fclose(__stream);
            goto LAB_00102958;
          }
          iVar2 = strncmp(pcVar6 + 1,"selinuxfs ",10);
        } while (iVar2 != 0);
        free(__ptr);
        fclose(__stream);
        goto LAB_001029a8;
      }
LAB_00102958:
      DAT_0011718c = 0;
    }
    else {
LAB_001029a8:
      DAT_0011718c = 1;
    }
    uVar1 = DAT_0011718c ^ 1;
  }
  else {
    uVar1 = (uint)(DAT_0011718c == 0);
  }
  if (uVar1 != 0) {
    pvVar3 = mmap64((void *)0x0,param_1,7,0x22,-1,0);
    if (pvVar3 != (void *)0xffffffffffffffff) {
      return pvVar3;
    }
    piVar4 = __errno_location();
    if (*piVar4 != 1 && *piVar4 != 0xd) {
      return (void *)0xffffffffffffffff;
    }
  }
LAB_00102834:
  if ((DAT_001175b8 == 0) || (DAT_00117188 == -1)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001175c8);
    pvVar3 = (void *)FUN_001025dc(param_1);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001175c8);
  }
  else {
    pvVar3 = (void *)FUN_001025dc(param_1);
  }
  return pvVar3;
}

