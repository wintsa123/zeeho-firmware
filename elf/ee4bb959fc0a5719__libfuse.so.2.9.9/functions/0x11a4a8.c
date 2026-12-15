// 功能：功能未能确认；可见对 fputs、socketpair 的调用。
// rea decompile_all
// name: FUN_0011a4a8
// address: 0x11a4a8
// body: available
// range: 0x11a4a8-0x11a73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a644 to 0x107890 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0011a4a8(void *param_1,int *param_2,iovec *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  __pid_t __pid;
  ulong uVar3;
  int *piVar4;
  ulong uVar5;
  undefined1 auStack_138 [8];
  uint local_130;
  int local_12c;
  iovec local_128;
  char acStack_118 [24];
  undefined1 local_100 [8];
  undefined8 local_f8;
  iovec *local_f0;
  size_t local_e8;
  char *local_e0;
  ulong local_d8;
  undefined8 local_d0;
  
  if (param_1 == (void *)0x0) {
    fputs("fuse: missing mountpoint parameter\n",_stderr);
  }
  else {
    iVar2 = socketpair(1,1,0,(int *)&local_130);
    if (iVar2 == -1) {
      perror("fuse: socketpair() failed");
      return 0xffffffff;
    }
    __pid = fork();
    if (__pid != -1) {
      if (__pid == 0) {
        if ((param_4 != 0) && (iVar2 = open64("/dev/null",0), iVar2 != -1)) {
          dup2(iVar2,1);
          dup2(iVar2,2);
        }
        local_100 = (undefined1  [8])0x11e328;
        if (param_3 == (iovec *)0x0) {
          iVar2 = 1;
        }
        else {
          local_f8 = &DAT_0011caa4;
          iVar2 = 3;
          local_f0 = param_3;
        }
        (&((msghdr *)local_100)->msg_name)[iVar2] = &DAT_0011d8a1;
        (&((msghdr *)local_100)->msg_name)[iVar2 + 1] = param_1;
        (&((msghdr *)local_100)->msg_name)[iVar2 + 2] = (void *)0x0;
        close(local_12c);
        fcntl(local_130,2,0);
        snprintf(acStack_118,10,"%i",(ulong)local_130);
        setenv("_FUSE_COMMFD",acStack_118,1);
        FUN_001087e8((msghdr *)local_100);
        perror("fuse: failed to exec fusermount");
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      close(local_130);
      iVar2 = local_12c;
      local_128.iov_base = auStack_138;
      local_f0 = &local_128;
      local_128.iov_len = 1;
      local_100 = (undefined1  [8])0x0;
      local_f8._0_4_ = 0;
      local_f8._4_4_ = 0;
      local_e8 = 1;
      local_d8 = 0x18;
      local_d0._0_4_ = 0;
      local_d0._4_4_ = 0;
      local_e0 = acStack_118;
      do {
        uVar3 = recvmsg(iVar2,(msghdr *)local_100,0);
        uVar5 = uVar3 & 0xffffffff;
        if ((int)uVar3 != -1) {
          if ((int)uVar3 != 0) {
            if (local_d8 < 0x10) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x11a73c);
              (*pcVar1)();
            }
            if (*(int *)(local_e0 + 0xc) == 1) {
              uVar5 = (ulong)*(uint *)(local_e0 + 0x10);
              goto LAB_0011a6cc;
            }
            fprintf(_stderr,"got control message of unknown type %d\n",*(int *)(local_e0 + 0xc));
          }
          uVar5 = 0xffffffff;
          goto LAB_0011a6cc;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      perror("recvmsg");
LAB_0011a6cc:
      if (*param_2 == 0) {
        close(local_12c);
        waitpid(__pid,(int *)0x0,0);
        return uVar5;
      }
      return uVar5;
    }
    perror("fuse: fork() failed");
    close(local_130);
    close(local_12c);
  }
  return 0xffffffff;
}

