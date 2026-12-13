// 功能：功能未能确认；可见对 snprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0048f490
// address: 0x48f490
// body: available
// range: 0x48f490-0x48f753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048f490(undefined8 *param_1,char *param_2,int param_3,long *param_4,uint param_5,
                 void *param_6,undefined8 param_7,long param_8,long param_9)

{
  int __errnum;
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  ssize_t sVar4;
  int *piVar5;
  char *param4;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  char acStack_160 [16];
  msghdr local_150;
  iovec local_118;
  char *local_108;
  size_t local_100;
  undefined *local_f8;
  undefined8 local_f0;
  char acStack_c8 [200];
  
  if ((-1 < param_3) && (param_4 != (long *)*param_4)) {
    iVar1 = snprintf(acStack_160,10,"<%d>",(ulong)param_5);
    if (iVar1 < 10) {
      if (param_2 == (char *)0x0) {
        lVar6 = 0;
      }
      else {
        local_118.iov_base = "IFNAME=";
        local_118.iov_len = 7;
        local_108 = param_2;
        local_100 = strlen(param_2);
        local_f8 = &DAT_004c9273;
        lVar6 = 3;
        local_f0 = 1;
      }
      (&local_118)[lVar6].iov_base = acStack_160;
      sVar2 = strlen(acStack_160);
      local_150.msg_namelen = 0;
      local_150._12_4_ = 0;
      local_150.msg_control = (void *)0x0;
      local_150.msg_controllen = 0;
      local_150.msg_flags = 0;
      local_150._52_4_ = 0;
      *(size_t *)(acStack_c8 + lVar6 * 0x10 + -0x48) = sVar2;
      uVar3 = (ulong)((int)lVar6 + 1);
      plVar10 = (long *)*param_4;
      local_150.msg_iovlen = (size_t)((int)lVar6 + 2);
      (&local_118)[uVar3].iov_base = param_6;
      plVar8 = (long *)*plVar10;
      *(undefined8 *)(acStack_c8 + uVar3 * 0x10 + -0x48) = param_7;
      local_150.msg_iov = &local_118;
      while (plVar9 = plVar8, plVar10 != param_4) {
        if (*(int *)((long)plVar10 + 0x94) <= (int)param_5) {
          local_150.msg_namelen = *(socklen_t *)(plVar10 + 0x12);
          plVar8 = plVar10 + 2;
          local_150.msg_name = plVar8;
          FUN_0048e80c("ctrl_sock-sendmsg",param_3,param_6,param_7);
          sVar4 = sendmsg(param_3,&local_150,0x40);
          if (sVar4 < 0) {
            piVar5 = __errno_location();
            __errnum = *piVar5;
            param4 = strerror(__errnum);
            snprintf(acStack_c8,200,"CTRL_IFACE monitor: %d (%s) for",__errnum,param4);
            FUN_004888dc(2,acStack_c8,plVar8,(int)plVar10[0x12]);
            iVar1 = (int)plVar10[0x13] + 1;
            *(int *)(plVar10 + 0x13) = iVar1;
            if ((10 < iVar1) || (__errnum - 1U < 2)) {
              FUN_004888dc(3,"CTRL_IFACE: Detach monitor that cannot receive messages:",plVar8,
                           (int)plVar10[0x12]);
              FUN_00488a38(param_4,plVar8,(int)plVar10[0x12]);
            }
            if (__errnum == 0x69 || __errnum == 0xb) {
              if (param_8 == 0) {
                if (param_9 == 0) {
                  return;
                }
                param_3 = *(int *)(param_9 + 8);
                if (param_3 < 1) goto LAB_0048f6e8;
                if (*(int *)(param_9 + 0x20) != 0) goto LAB_0048f618;
                uVar7 = *param_1;
                FUN_0041bba0(param_3);
                close(*(int *)(param_9 + 8));
                *(undefined4 *)(param_9 + 8) = 0xffffffff;
                iVar1 = FUN_0048e3c8(uVar7,param_9);
                if (iVar1 < 0) goto LAB_0048f6e8;
                param_3 = *(int *)(param_9 + 8);
              }
              else {
                param_3 = FUN_0048ef48(param_1,param_8);
              }
              if (param_3 < 0) {
LAB_0048f6e8:
                FUN_0041654c(param_1,2,"Failed to reinitialize ctrl_iface socket");
                return;
              }
            }
          }
          else {
            FUN_004888dc(1,"CTRL_IFACE monitor sent successfully to",plVar8,(int)plVar10[0x12]);
            *(undefined4 *)(plVar10 + 0x13) = 0;
          }
        }
LAB_0048f618:
        plVar8 = (long *)*plVar9;
        plVar10 = plVar9;
      }
    }
  }
  return;
}

