// 功能：功能未能确认；可见对 semctl、getpwuid 的调用。
// rea decompile_all
// name: FUN_004467f4
// address: 0x4467f4
// body: available
// range: 0x4467f4-0x446b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


passwd * FUN_004467f4(int param_1)

{
  int iVar1;
  uint uVar2;
  passwd *ppVar3;
  char *pcVar4;
  int __semid;
  undefined1 auStack_80 [4];
  int local_7c;
  int iStack_78;
  int local_70;
  int iStack_6c;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  __uid_t local_54;
  uint local_44;
  long local_28;
  long local_20;
  long local_18;
  
  iVar1 = semctl(0,0,0x13,auStack_80);
  if (iVar1 < 0) {
    uVar2 = printf("kernel not configured for %s\n","semaphores");
    return (passwd *)(ulong)uVar2;
  }
  switch(param_1) {
  case 1:
    printf("------ Semaphore %s --------\n","Limits");
    uVar2 = semctl(0,0,3,auStack_80);
    if ((int)uVar2 < 0) {
      return (passwd *)(ulong)uVar2;
    }
    uVar2 = printf("max number of arrays = %d\nmax semaphores per array = %d\nmax semaphores system wide = %d\nmax ops per semop call = %d\nsemaphore max value = %d\n"
                   ,local_7c,local_70,iStack_78,iStack_6c,local_60);
    return (passwd *)(ulong)uVar2;
  case 2:
    printf("------ Semaphore %s --------\n","Status");
    uVar2 = printf("used arrays = %d\nallocated semaphores = %d\n",local_64,local_5c);
    return (passwd *)(ulong)uVar2;
  case 3:
    printf("------ Semaphore %s --------\n","Arrays Creators/Owners");
    printf("%-10s %-10s %-10s %-10s %-10s %-10s\n","semid","perms","cuid","cgid","uid","gid");
    break;
  case 4:
    printf("------ Shared Memory %s --------\n","Operation/Change Times");
    printf("%-8s %-10s %-26.24s %-26.24s\n","shmid","owner","last-op","last-changed");
    break;
  case 5:
    break;
  default:
    printf("------ Semaphore %s --------\n","Arrays");
    printf("%-10s %-10s %-10s %-10s %-10s\n","key","semid","owner","perms","nsems");
  }
  __semid = 0;
  do {
    uVar2 = semctl(__semid,0,0x12,&local_58);
    ppVar3 = (passwd *)(ulong)uVar2;
    if (-1 < (int)uVar2) {
      if (param_1 == 3) {
        ppVar3 = (passwd *)FUN_00445f58(ppVar3,&local_58);
      }
      else {
        ppVar3 = getpwuid(local_54);
        if (param_1 == 4) {
          if (ppVar3 == (passwd *)0x0) {
            printf("%-8d %-10d",uVar2,local_54);
          }
          else {
            printf("%-8d %-10.10s",uVar2,ppVar3->pw_name);
          }
          if (local_28 == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = ctime(&local_28);
          }
          printf("  %-26.24s",pcVar4);
          if (local_20 == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = ctime(&local_20);
          }
          uVar2 = printf(" %-26.24s\n",pcVar4);
          ppVar3 = (passwd *)(ulong)uVar2;
        }
        else if (param_1 != 5) {
          printf("0x%08x ",local_58);
          if (ppVar3 == (passwd *)0x0) {
            printf("%-10d %-9d",uVar2,local_54);
          }
          else {
            printf("%-10d %-10.9s",uVar2,ppVar3->pw_name);
          }
          uVar2 = printf(" %-10o %-10ld\n",local_44 & 0x1ff,local_18);
          ppVar3 = (passwd *)(ulong)uVar2;
        }
      }
    }
    __semid = __semid + 1;
  } while (__semid <= iVar1);
  return ppVar3;
}

