// 功能：功能未能确认；可见对 std::__throw_system_error、CarbitECSDK::UsbTransport::close 的调用。
// rea decompile_all
// name: FUN_0023644c
// address: 0x23644c
// body: available
// range: 0x23644c-0x23644f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00236550) */

int FUN_0023644c(long param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  void *pvVar5;
  UsbTransport *this;
  _Rb_tree_node_base *p_Var6;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xa8);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0xe0);
  if (*(_Rb_tree_node_base **)(param_1 + 0xe8) != (_Rb_tree_node_base *)0x0) {
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0xe8);
    p_Var6 = p_Var1;
    do {
      while (p_Var4 = p_Var2, param_2 <= *(int *)(p_Var4 + 0x20)) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x10);
        p_Var6 = p_Var4;
        if (*(_Rb_tree_node_base **)(p_Var4 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_002364c8;
      }
      p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var4 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_002364c8:
    if ((p_Var1 != p_Var6) && (*(int *)(p_Var6 + 0x20) <= param_2)) {
      CarbitECSDK::UsbTransport::close(*(UsbTransport **)(p_Var6 + 0x28));
      this = *(UsbTransport **)(p_Var6 + 0x28);
      if (this != (UsbTransport *)0x0) {
        CarbitECSDK::UsbTransport::~UsbTransport(this);
        operator_delete(this);
      }
      pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var1);
      operator_delete(pvVar5);
      *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0x100) + -1;
    }
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar3 = pthread_mutex_unlock(__mutex);
  return iVar3;
}

