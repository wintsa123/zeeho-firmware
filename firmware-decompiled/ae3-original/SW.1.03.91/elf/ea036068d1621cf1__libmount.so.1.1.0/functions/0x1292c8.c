// 功能：功能未能确认；可见对 getpid、epoll_create1 的调用。
// rea decompile_all
// name: mnt_monitor_get_fd
// address: 0x1292c8
// body: available
// range: 0x1292c8-0x1294df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mnt_monitor_get_fd(long param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int *piVar4;
  long local_20;
  undefined1 auStack_18 [24];
  
  pFVar1 = _stderr;
  if (param_1 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 < 0) {
      if ((DAT_00154eac >> 0xb & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
        FUN_00128004(param_1,"create top-level monitor fd");
      }
      iVar3 = epoll_create1(0x80000);
      *(int *)(param_1 + 4) = iVar3;
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        iVar3 = -*piVar4;
      }
      else {
        mnt_reset_iter(auStack_18,0);
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
          FUN_00128004(param_1,"adding monitor entries to epoll (fd=%d)",
                       *(undefined4 *)(param_1 + 4));
        }
        do {
          iVar3 = FUN_001280cc(param_1,auStack_18,&local_20);
          pFVar1 = _stderr;
          if (iVar3 != 0) {
            if ((DAT_00154eac >> 0xb & 1) != 0) {
              _Var2 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
              FUN_00128004(param_1,"successfully created monitor");
            }
            return *(int *)(param_1 + 4);
          }
        } while (((*(byte *)(local_20 + 0x20) & 1) == 0) ||
                (iVar3 = FUN_00128330(param_1,local_20,1), iVar3 == 0));
        piVar4 = __errno_location();
        iVar3 = -0x16;
        if (*piVar4 != 0) {
          iVar3 = -*piVar4;
        }
        close(*(int *)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        pFVar1 = _stderr;
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","MONITOR");
          FUN_00128004(param_1,"failed to create monitor [rc=%d]",iVar3);
        }
      }
    }
  }
  return iVar3;
}

