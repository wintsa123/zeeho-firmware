// 功能：功能未能确认；可见对 mnt_monitor_get_fd、getpid 的调用。
// rea decompile_all
// name: mnt_monitor_wait
// address: 0x1294e0
// body: available
// range: 0x1294e0-0x1295fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mnt_monitor_wait(long param_1,int param_2)

{
  FILE *param0;
  epoll_data_t eVar1;
  __pid_t param2;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  code *pcVar5;
  epoll_event eStack_10;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if ((-1 < *(int *)(param_1 + 4)) || (uVar4 = mnt_monitor_get_fd(), -1 < (int)uVar4)) {
    do {
      param0 = _stderr;
      if ((DAT_00154eac >> 0xb & 1) != 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","MONITOR");
        FUN_00128004(param_1,"calling epoll_wait(), timeout=%d",param_2);
      }
      iVar2 = epoll_wait(*(int *)(param_1 + 4),&eStack_10,1,param_2);
      eVar1.ptr = eStack_10.data.ptr;
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        return (ulong)(uint)-*piVar3;
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (eStack_10.data.ptr == (void *)0x0) {
        return 0xffffffea;
      }
      pcVar5 = *(code **)(*(long *)((long)eStack_10.data.ptr + 0x18) + 0x10);
    } while ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(param_1,eStack_10.data.ptr), iVar2 != 1))
    ;
    *(byte *)((long)eVar1.ptr + 0x20) = *(byte *)((long)eVar1.ptr + 0x20) | 2;
    uVar4 = 1;
  }
  return uVar4;
}

