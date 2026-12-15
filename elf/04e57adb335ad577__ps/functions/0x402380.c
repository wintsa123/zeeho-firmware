// 功能：功能未能确认；可见对 signal、pipe 的调用。
// rea decompile_all
// name: FUN_00402380
// address: 0x402380
// body: available
// range: 0x402380-0x4025ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4023d8 to 0x401df0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402380(char **param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  char *__s;
  long lVar6;
  ulong uVar7;
  ssize_t sVar8;
  char local_221;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  timeval local_210;
  ulong local_200 [16];
  fd_set local_180;
  char local_100 [256];
  
  DAT_00423588 = 0;
  signal(0x11,(__sighandler_t)&LAB_0040a238);
  iVar3 = pipe(&local_220);
  if ((iVar3 == -1) || (iVar3 = pipe((int *)&local_218), iVar3 == -1)) {
    __s = "could open pipe";
  }
  else {
    _Var4 = fork();
    if (_Var4 == 0) {
      close(0);
      dup(local_220);
      close(1);
      dup(local_214);
      close(2);
      dup(local_214);
      execvp(*param_1,param_1);
      __s = "exec failed";
    }
    else {
      if (_Var4 != -1) {
        lVar6 = 0;
        do {
          local_200[lVar6] = 0;
          lVar6 = lVar6 + 1;
        } while (lVar6 != 0x10);
        bVar2 = false;
        iVar3 = 0;
        uVar1 = local_218 & 0x3f;
        if (-1 < (int)-local_218) {
          uVar1 = -(-local_218 & 0x3f);
        }
        uVar7 = -(ulong)((uint)((int)local_218 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                (ulong)(uint)((int)local_218 / 0x40) << 3;
        *(ulong *)((long)local_200 + uVar7) =
             1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_200 + uVar7);
        write(local_21c,"backtrace\n",10);
        write(local_21c,"p x = 0\n",8);
        write(local_21c,"quit\n",5);
LAB_004024e4:
        do {
          memcpy(&local_180,local_200,0x80);
          local_210.tv_sec = 1;
          local_210.tv_usec = 0;
          iVar5 = select(0x400,&local_180,(fd_set *)0x0,(fd_set *)0x0,&local_210);
          if (iVar5 == -1) break;
          if (0 < iVar5) {
            uVar1 = local_218 & 0x3f;
            if (-1 < (int)-local_218) {
              uVar1 = -(-local_218 & 0x3f);
            }
            if ((1L << ((ulong)uVar1 & 0x3f) & local_180.fds_bits[(int)local_218 / 0x40]) != 0) {
              sVar8 = read(local_218,&local_221,1);
              if (sVar8 != 0) {
                if (bVar2) {
                  local_100[iVar3] = local_221;
                  iVar3 = iVar3 + 1;
                  if (local_221 == '\n' || local_221 == '\r') {
                    local_100[iVar3] = '\0';
                    bVar2 = false;
                    iVar3 = 0;
                    fputs(local_100,stderr);
                  }
                }
                else if (local_221 == '#') {
                  local_100[0] = local_221;
                  bVar2 = true;
                  iVar3 = 1;
                }
                else {
                  bVar2 = false;
                }
              }
              goto LAB_004024e4;
            }
          }
        } while (DAT_00423588 == 0);
        close(local_220);
        close(local_21c);
        close(local_218);
        close(local_214);
        goto LAB_004023d4;
      }
      __s = "could not fork";
    }
  }
  perror(__s);
LAB_004023d4:
                    /* WARNING: Subroutine does not return */
  _exit(0);
}

