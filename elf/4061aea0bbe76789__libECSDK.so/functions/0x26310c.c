// 功能：功能未能确认；可见对 std::__throw_system_error、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_0026310c
// address: 0x26310c
// body: available
// range: 0x26310c-0x26310f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002631c8) */
/* WARNING: Removing unreachable block (ram,0x0026323c) */
/* WARNING: Removing unreachable block (ram,0x0026326c) */
/* WARNING: Removing unreachable block (ram,0x00263254) */

ulong FUN_0026310c(ulong param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  _List_node_base *this;
  long *plVar6;
  bool bStack_8;
  
  if (param_2 != (long *)*param_2) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x328);
    iVar5 = pthread_mutex_lock(__mutex);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar5);
    }
    plVar6 = (long *)*param_2;
    if (plVar6 != param_2) {
      do {
        this = operator_new(0x20);
        lVar2 = plVar6[3];
        *(long *)(this + 0x10) = plVar6[2];
        *(long *)(this + 0x18) = lVar2;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)(param_1 + 0x310));
        plVar6 = (long *)*plVar6;
        *(long *)(param_1 + 800) = *(long *)(param_1 + 800) + 1;
      } while (param_2 != plVar6);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bStack_8 = __mutex == (pthread_mutex_t *)0x0;
    std::condition_variable::notify_all((condition_variable *)(param_1 + 0x358));
    param_1 = (ulong)bStack_8;
    if (bStack_8) {
      param_1 = 0;
    }
  }
  return param_1;
}

