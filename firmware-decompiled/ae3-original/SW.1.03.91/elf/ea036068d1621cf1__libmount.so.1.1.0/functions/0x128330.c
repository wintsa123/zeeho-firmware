// 功能：功能未能确认；可见对 getpid、epoll_ctl 的调用。
// rea decompile_all
// name: FUN_00128330
// address: 0x128330
// body: available
// range: 0x128330-0x128547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128364 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00128330(long param_1,int *param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *__assertion;
  int *piVar4;
  uint __line;
  epoll_event local_20;
  epoll_event eStack_10;
  
  if (param_1 == 0) {
    __assertion = "mn";
    __line = 0x228;
  }
  else {
    if (param_2 != (int *)0x0) {
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xfc | param_3 != 0;
      pFVar1 = _stderr;
      if (-1 < *(int *)(param_1 + 4)) {
        if (param_3 != 0) {
          local_20.events = param_2[5];
          local_20._4_4_ = 0;
          local_20.data.fd = 0;
          local_20.data.u64._4_4_ = 0;
          iVar2 = (*(code *)**(undefined8 **)(param_2 + 6))();
          pFVar1 = _stderr;
          if (-1 < iVar2) {
            if ((DAT_00154eac >> 0xb & 1) != 0) {
              _Var3 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
              FUN_00128004(param_1," add fd=%d (for %s)",iVar2,*(undefined8 *)(param_2 + 2));
            }
            local_20.data.fd = (int)param_2;
            local_20.data.u64._4_4_ = (undefined4)((ulong)param_2 >> 0x20);
            iVar2 = epoll_ctl(*(int *)(param_1 + 4),1,iVar2,&local_20);
            if ((-1 < iVar2) || (piVar4 = __errno_location(), *piVar4 == 0x11)) {
              if ((param_2[5] & 0x80000001U) == 0) {
                return 0;
              }
              do {
                iVar2 = epoll_wait(*(int *)(param_1 + 4),&eStack_10,1,0);
              } while (0 < iVar2);
              return 0;
            }
          }
LAB_00128538:
          piVar4 = __errno_location();
          return -*piVar4;
        }
        if (*param_2 != 0) {
          if ((DAT_00154eac >> 0xb & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
            FUN_00128004(param_1," remove fd=%d (for %s)",*param_2,*(undefined8 *)(param_2 + 2));
          }
          iVar2 = epoll_ctl(*(int *)(param_1 + 4),2,*param_2,(epoll_event *)0x0);
          if ((iVar2 < 0) && (piVar4 = __errno_location(), *piVar4 != 2)) goto LAB_00128538;
        }
      }
      return 0;
    }
    __assertion = "me";
    __line = 0x229;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libmount/src/monitor.c",__line,"monitor_modify_epoll");
}

