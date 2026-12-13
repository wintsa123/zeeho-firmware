// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: sigtimedwait
// address: 0x131df0
// body: available
// range: 0x131df0-0x131f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sigtimedwait(sigset_t *__set,siginfo_t *__info,timespec *__timeout)

{
  long lVar1;
  bool bVar2;
  undefined *puVar3;
  sigset_t *psVar4;
  int iVar5;
  undefined4 uVar6;
  sigset_t local_80;
  
  psVar4 = (sigset_t *)0x0;
  if ((__set != (sigset_t *)0x0) && (psVar4 = __set, (__set->__val[0] & 0x180000000) != 0)) {
    local_80.__val[0] = __set->__val[0] & 0xfffffffe7fffffff;
    psVar4 = &local_80;
  }
  iVar5 = (int)psVar4;
  if (DAT_0024c048 == 0) {
    CallSupervisor(0);
    if ((sigset_t *)0xfffffffffffff000 < psVar4) {
      puVar3 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(int *)(puVar3 + lVar1) = -iVar5;
      return -1;
    }
    bVar2 = iVar5 != -1 && __info != (siginfo_t *)0x0;
  }
  else {
    uVar6 = FUN_001d58d0();
    CallSupervisor(0);
    if ((sigset_t *)0xfffffffffffff000 < psVar4) {
      puVar3 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(int *)(puVar3 + lVar1) = -iVar5;
      FUN_001d5960(0x89,uVar6);
      return -1;
    }
    bVar2 = iVar5 != -1 && __info != (siginfo_t *)0x0;
    FUN_001d5960(0x89,uVar6,__info,__timeout,8);
  }
  if ((bVar2) && (__info->si_code == -6)) {
    __info->si_code = 0;
    return iVar5;
  }
  return iVar5;
}

