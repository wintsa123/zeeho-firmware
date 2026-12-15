// 功能：功能未能确认；可见对 shmctl、getpwuid 的调用。
// rea decompile_all
// name: FUN_004463fc
// address: 0x4463fc
// body: available
// range: 0x4463fc-0x4467f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004463fc(int param_1)

{
  char *param5;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  passwd *ppVar4;
  char *pcVar5;
  int __shmid;
  undefined1 local_a0 [52];
  __uid_t _Stack_6c;
  ulong uStack_68;
  undefined4 local_60;
  uint uStack_5c;
  ulong local_50;
  ulong local_40;
  ulong local_38;
  long local_30;
  long local_28;
  int local_20;
  int iStack_1c;
  long local_18;
  
  iVar1 = shmctl(0,0xe,(shmid_ds *)local_a0);
  if (iVar1 < 0) {
    uVar2 = printf("kernel not configured for %s\n","shared memory");
    return (ulong)uVar2;
  }
  switch(param_1) {
  case 1:
    printf("------ Shared Memory %s --------\n","Limits");
    uVar2 = shmctl(0,3,(shmid_ds *)(local_a0 + 0x30));
    if ((int)uVar2 < 0) {
      return (ulong)uVar2;
    }
    uVar2 = printf("max number of segments = %lu\nmax seg size (kbytes) = %lu\nmax total shared memory (pages) = %lu\nmin seg size (bytes) = %lu\n"
                   ,CONCAT44(uStack_5c,local_60),CONCAT44(_Stack_6c,local_a0._48_4_) >> 10,local_50,
                   uStack_68);
    return (ulong)uVar2;
  case 2:
    printf("------ Shared Memory %s --------\n","Status");
    uVar2 = printf("segments allocated %d\npages allocated %lu\npages resident  %lu\npages swapped   %lu\nSwap performance: %lu attempts\t%lu successes\n"
                   ,local_a0._0_4_,local_a0._8_8_,local_a0._16_8_,local_a0._24_8_,local_a0._32_8_,
                   local_a0._40_8_);
    return (ulong)uVar2;
  case 3:
    printf("------ Shared Memory %s --------\n","Segment Creators/Owners");
    printf("%-10s %-10s %-10s %-10s %-10s %-10s\n","shmid","perms","cuid","cgid","uid","gid");
    break;
  case 4:
    printf("------ Shared Memory %s --------\n","Attach/Detach/Change Times");
    printf("%-10s %-10s %-20s %-20s %-20s\n","shmid","owner","attached","detached","changed");
    break;
  case 5:
    printf("------ Shared Memory %s --------\n","Creator/Last-op");
    printf("%-10s %-10s %-10s %-10s\n","shmid","owner","cpid","lpid");
    break;
  default:
    printf("------ Shared Memory %s --------\n","Segments");
    printf("%-10s %-10s %-10s %-10s %-10s %-10s %-12s\n","key","shmid","owner","perms","bytes",
           "nattch","status");
  }
  __shmid = 0;
  do {
    uVar2 = shmctl(__shmid,0xd,(shmid_ds *)(local_a0 + 0x30));
    uVar3 = (ulong)uVar2;
    if (-1 < (int)uVar2) {
      if (param_1 == 3) {
        uVar3 = FUN_00445f58(uVar3,local_a0 + 0x30);
      }
      else {
        ppVar4 = getpwuid(_Stack_6c);
        if (param_1 == 4) {
          if (ppVar4 == (passwd *)0x0) {
            printf("%-10d %-10d",(ulong)uVar2,(ulong)_Stack_6c);
          }
          else {
            printf("%-10d %-10.10s",uVar2,ppVar4->pw_name);
          }
          if (local_38 == 0) {
            pcVar5 = "Not set";
          }
          else {
            pcVar5 = ctime((time_t *)&local_38);
            pcVar5 = pcVar5 + 4;
          }
          printf(" %-20.16s",pcVar5);
          if (local_30 == 0) {
            pcVar5 = "Not set";
          }
          else {
            pcVar5 = ctime(&local_30);
            pcVar5 = pcVar5 + 4;
          }
          printf(" %-20.16s",pcVar5);
          if (local_28 == 0) {
            pcVar5 = "Not set";
          }
          else {
            pcVar5 = ctime(&local_28);
            pcVar5 = pcVar5 + 4;
          }
          uVar2 = printf(" %-20.16s\n",pcVar5);
          uVar3 = (ulong)uVar2;
        }
        else if (param_1 == 5) {
          if (ppVar4 == (passwd *)0x0) {
            printf("%-10d %-10d",(ulong)uVar2,(ulong)_Stack_6c);
          }
          else {
            printf("%-10d %-10.10s",uVar2,ppVar4->pw_name);
          }
          uVar2 = printf(" %-10d %-10d\n",local_20,iStack_1c);
          uVar3 = (ulong)uVar2;
        }
        else {
          printf("0x%08x ",local_a0._48_4_);
          if (ppVar4 == (passwd *)0x0) {
            printf("%-10d %-10d",(ulong)uVar2,(ulong)_Stack_6c);
          }
          else {
            printf("%-10d %-10.10s",uVar2,ppVar4->pw_name);
          }
          pcVar5 = "dest";
          if ((uStack_5c & 0x200) == 0) {
            pcVar5 = " ";
          }
          param5 = "locked";
          if ((uStack_5c & 0x400) == 0) {
            param5 = " ";
          }
          uVar2 = printf(" %-10o %-10lu %-10ld %-6s %-6s\n",uStack_5c & 0x1ff,local_40,local_18,
                         pcVar5,param5);
          uVar3 = (ulong)uVar2;
        }
      }
    }
    __shmid = __shmid + 1;
  } while (__shmid <= iVar1);
  return uVar3;
}

