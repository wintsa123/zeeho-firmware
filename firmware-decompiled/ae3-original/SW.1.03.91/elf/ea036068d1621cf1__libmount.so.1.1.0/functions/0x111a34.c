// 功能：功能未能确认；可见对 sigemptyset、sigfillset 的调用。
// rea decompile_all
// name: FUN_00111a34
// address: 0x111a34
// body: available
// range: 0x111a34-0x111ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00111a34(undefined8 *param_1)

{
  FILE *pFVar1;
  long lVar2;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  char *__to;
  char *__file;
  timespec local_180;
  long local_170 [2];
  long local_160 [2];
  undefined4 local_150 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  _union_1457 local_130;
  sigset_t sStack_128;
  undefined4 local_a8;
  _union_1457 local_98 [19];
  
  if (param_1 != (undefined8 *)0x0) {
    if ((*(byte *)((long)param_1 + 0x14) & 1) != 0) goto LAB_00111cd0;
    __to = (char *)*param_1;
    if ((__to != (char *)0x0) && (__file = (char *)param_1[1], __file != (char *)0x0)) {
      if ((*(byte *)((long)param_1 + 0x14) >> 1 & 1) != 0) {
        sigemptyset((sigset_t *)(param_1 + 3));
        sigfillset((sigset_t *)local_98);
        sigdelset((sigset_t *)local_98,5);
        sigdelset((sigset_t *)local_98,0xe);
        sigprocmask(0,(sigset_t *)local_98,(sigset_t *)(param_1 + 3));
      }
      iVar3 = open64(__file,0x80041,0x180);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        iVar3 = -*piVar5;
        if (*piVar5 < 1) {
          iVar3 = -1;
        }
LAB_00111ae0:
        mnt_unlock_file(param_1);
        return iVar3;
      }
      close(iVar3);
      FUN_0010d0d4(local_170);
      local_170[0] = local_170[0] + 0x1e;
      local_180.tv_sec = 0;
      local_180.tv_nsec = 5000000;
LAB_00111b48:
      do {
        if ((*(byte *)((long)param_1 + 0x14) & 1) != 0) goto LAB_00111c68;
        iVar3 = link(__file,__to);
        if (iVar3 != 0) {
          if (-1 < iVar3) goto LAB_00111b70;
          piVar5 = __errno_location();
          iVar3 = *piVar5;
          if (iVar3 == 0x11) goto LAB_00111b70;
LAB_00111bd0:
          if (iVar3 < 1) {
            iVar3 = -1;
          }
          else {
LAB_00111bd8:
            iVar3 = -iVar3;
          }
          goto LAB_00111ae0;
        }
        *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) | 1;
LAB_00111b70:
        iVar3 = open64(__to,0x80001);
        lVar2 = local_170[0];
        *(int *)(param_1 + 2) = iVar3;
        if (-1 < iVar3) {
          local_150[0] = 1;
          local_148 = 0;
          uStack_140 = 0;
          if ((*(byte *)((long)param_1 + 0x14) & 1) != 0) {
            iVar3 = fcntl(iVar3,6,local_150);
            pFVar1 = _stderr;
            if ((iVar3 == -1) && ((DAT_00154eac >> 4 & 1) != 0)) {
              _Var4 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
              piVar5 = __errno_location();
              FUN_00111220(param_1,"%s: can\'t F_SETLK lockfile, errno=%d\n",__to,*piVar5);
            }
            goto LAB_00111c68;
          }
          FUN_0010d0d4(local_160);
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 4 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
            _Var4 = getpid();
            FUN_00111220(param_1,"(%d) waiting for F_SETLKW (now=%lu, maxtime=%lu, diff=%lu)",_Var4,
                         local_160[0],lVar2,lVar2 - local_160[0]);
          }
          if (local_160[0] < lVar2) {
            local_130.sa_handler = (__sighandler_t)&DAT_0011121c;
            local_a8 = 0;
            sigfillset(&sStack_128);
            sigaction(0xe,(sigaction *)&local_130,(sigaction *)local_98);
            alarm((int)lVar2 - (int)local_160[0]);
            iVar3 = fcntl(*(int *)(param_1 + 2),7,local_150);
            if (iVar3 == -1) {
              piVar5 = __errno_location();
              iVar3 = -*piVar5;
              if (*piVar5 == 4) {
                iVar3 = 1;
              }
            }
            else {
              iVar3 = 0;
            }
            alarm(0);
            sigaction(0xe,(sigaction *)local_98,(sigaction *)0x0);
            pFVar1 = _stderr;
            if ((DAT_00154eac >> 4 & 1) != 0) {
              _Var4 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
              _Var4 = getpid();
              FUN_00111220(param_1,"(%d) leaving mnt_wait_setlkw(), rc=%d",_Var4,iVar3);
            }
            if (iVar3 != 1) {
              if (iVar3 < 0) goto LAB_00111ae0;
              nanosleep(&local_180,(timespec *)0x0);
              close(*(int *)(param_1 + 2));
              *(undefined4 *)(param_1 + 2) = 0xffffffff;
              goto LAB_00111b48;
            }
          }
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 4 & 1) != 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
            FUN_00111220(param_1,
                         "%s: can\'t create link: time out (perhaps there is a stale lock file?)",
                         __to);
          }
          iVar3 = -0x6e;
          goto LAB_00111ae0;
        }
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        FUN_0010d0d4(local_98);
        if (iVar3 != 2) goto LAB_00111bd0;
        if (local_170[0] <= (long)local_98[0].sa_handler) goto LAB_00111bd8;
        *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) & 0xfe;
      } while( true );
    }
  }
  iVar3 = -0x16;
  goto LAB_00111ae8;
LAB_00111c68:
  pFVar1 = _stderr;
  if ((DAT_00154eac >> 4 & 1) != 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    _Var4 = getpid();
    FUN_00111220(param_1,"%s: (%d) successfully locked",__to,_Var4);
  }
  unlink(__file);
LAB_00111cd0:
  iVar3 = 0;
LAB_00111ae8:
  return iVar3;
}

