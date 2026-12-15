// 功能：功能未能确认；可见对 msgctl、getpwuid 的调用。
// rea decompile_all
// name: FUN_0044603c
// address: 0x44603c
// body: available
// range: 0x44603c-0x4463fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044603c(int param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  passwd *ppVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int __msqid;
  undefined1 local_98 [36];
  __uid_t local_74;
  uint local_64;
  msgqnum_t local_48;
  msglen_t local_40;
  long local_38;
  ulong local_30;
  ulong uStack_28;
  int local_18;
  int iStack_14;
  
  iVar1 = msgctl(0,0xc,(msqid_ds *)local_98);
  if (iVar1 < 0) {
    uVar2 = printf("kernel not configured for %s\n","message queues");
    return (ulong)uVar2;
  }
  switch(param_1) {
  case 1:
    uVar2 = msgctl(0,3,(msqid_ds *)local_98);
    if ((int)uVar2 < 0) {
      return (ulong)uVar2;
    }
    printf("------ Message%s --------\n","s: Limits");
    pcVar4 = 
    "max queues system wide = %d\nmax size of message (bytes) = %d\ndefault max size of queue (bytes) = %d\n"
    ;
    local_98._24_4_ = local_98._12_4_;
    local_98._0_4_ = local_98._16_4_;
    local_98._4_4_ = local_98._8_4_;
    goto LAB_004460ec;
  case 2:
    printf("------ Message%s --------\n","s: Status");
    pcVar4 = "allocated queues = %d\nused headers = %d\nused space = %d bytes\n";
LAB_004460ec:
    uVar2 = printf(pcVar4,(ulong)(uint)local_98._0_4_,(ulong)(uint)local_98._4_4_,
                   (ulong)(uint)local_98._24_4_);
    return (ulong)uVar2;
  case 3:
    printf("------ Message%s --------\n"," Queues: Creators/Owners");
    pcVar11 = "gid";
    pcVar10 = "uid";
    pcVar9 = "cgid";
    pcVar8 = "cuid";
    pcVar7 = "perms";
    pcVar6 = "msqid";
    pcVar4 = "%-10s %-10s %-10s %-10s %-10s %-10s\n";
    break;
  case 4:
    printf("------ Message%s --------\n"," Queues Send/Recv/Change Times");
    printf("%-8s %-10s %-20s %-20s %-20s\n","msqid","owner","send","recv","change");
    goto LAB_004461b8;
  case 5:
    printf("------ Message%s --------\n"," Queues PIDs");
    printf("%-10s %-10s %-10s %-10s\n","msqid","owner","lspid","lrpid");
    goto LAB_004461b8;
  default:
    printf("------ Message%s --------\n"," Queues");
    pcVar11 = "messages";
    pcVar10 = "used-bytes";
    pcVar9 = "perms";
    pcVar8 = "owner";
    pcVar7 = "msqid";
    pcVar6 = "key";
    pcVar4 = "%-10s %-10s %-10s %-10s %-12s %-12s\n";
  }
  printf(pcVar4,pcVar6,pcVar7,pcVar8,pcVar9,pcVar10,pcVar11);
LAB_004461b8:
  __msqid = 0;
  do {
    uVar2 = msgctl(__msqid,0xb,(msqid_ds *)(local_98 + 0x20));
    uVar3 = (ulong)uVar2;
    if (-1 < (int)uVar2) {
      if (param_1 == 3) {
        uVar3 = FUN_00445f58(uVar3,local_98 + 0x20);
      }
      else {
        ppVar5 = getpwuid(local_74);
        if (param_1 == 4) {
          if (ppVar5 == (passwd *)0x0) {
            printf("%-8d %-10d",uVar2,local_74);
          }
          else {
            printf("%-8d %-10.10s",uVar2,ppVar5->pw_name);
          }
          if (local_48 == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = ctime((time_t *)&local_48);
            pcVar4 = pcVar4 + 4;
          }
          printf(" %-20.16s",pcVar4);
          if (local_40 == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = ctime((time_t *)&local_40);
            pcVar4 = pcVar4 + 4;
          }
          printf(" %-20.16s",pcVar4);
          if (local_38 == 0) {
            pcVar4 = "Not set";
          }
          else {
            pcVar4 = ctime(&local_38);
            pcVar4 = pcVar4 + 4;
          }
          uVar2 = printf(" %-20.16s\n",pcVar4);
          uVar3 = (ulong)uVar2;
        }
        else if (param_1 == 5) {
          if (ppVar5 == (passwd *)0x0) {
            printf("%-8d %-10d",uVar2,local_74);
          }
          else {
            printf("%-8d %-10.10s",uVar2,ppVar5->pw_name);
          }
          uVar2 = printf("  %5d     %5d\n",local_18,iStack_14);
          uVar3 = (ulong)uVar2;
        }
        else {
          printf("0x%08x ",local_98._32_4_);
          if (ppVar5 == (passwd *)0x0) {
            printf("%-10d %-10d",(ulong)uVar2,(ulong)local_74);
          }
          else {
            printf("%-10d %-10.10s",uVar2,ppVar5->pw_name);
          }
          uVar2 = printf(" %-10o %-12ld %-12ld\n",local_64 & 0x1ff,local_30,uStack_28);
          uVar3 = (ulong)uVar2;
        }
      }
    }
    __msqid = __msqid + 1;
  } while (__msqid <= iVar1);
  return uVar3;
}

