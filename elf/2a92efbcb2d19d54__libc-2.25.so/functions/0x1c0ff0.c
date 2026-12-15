// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: ppoll
// address: 0x1c0ff0
// body: available
// range: 0x1c0ff0-0x1c10e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ppoll(pollfd *__fds,nfds_t __nfds,timespec *__timeout,__sigset_t *__ss)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  __time_t *p_Var6;
  __time_t local_10;
  long lStack_8;
  
  p_Var6 = (__time_t *)0x0;
  if (__timeout != (timespec *)0x0) {
    local_10 = __timeout->tv_sec;
    lStack_8 = __timeout->tv_nsec;
    p_Var6 = &local_10;
  }
  iVar4 = (int)__fds;
  if (DAT_0024c048 == 0) {
    CallSupervisor(0);
    if ((pollfd *)0xfffffffffffff000 < __fds) {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      iVar1 = -iVar4;
      iVar4 = -1;
      *(int *)(puVar3 + lVar2) = iVar1;
    }
    return iVar4;
  }
  uVar5 = FUN_001d58d0();
  CallSupervisor(0);
  if ((pollfd *)0xfffffffffffff000 < __fds) {
    __nfds = (nfds_t)PTR_00246e40;
    p_Var6 = (__time_t *)tpidr_el0;
    iVar1 = -iVar4;
    iVar4 = -1;
    *(int *)((long)p_Var6 + __nfds) = iVar1;
  }
  FUN_001d5960(0x49,uVar5,__nfds,p_Var6,__ss,8);
  return iVar4;
}

