// 功能：功能未能确认；可见对 QByteArray::QByteArray、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00128580
// address: 0x128580
// body: available
// range: 0x128580-0x128727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00128580(undefined8 *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_14;
  _func_void_Node_ptr *local_10;
  QByteArray aQStack_8 [8];
  
  lVar2 = FUN_0011d250(param_2 + 0x10);
  if (lVar2 == 0) {
    *param_1 = &QHashData::shared_null;
  }
  else {
    plVar3 = (long *)FUN_0011d250(param_2 + 0x10);
    (**(code **)(*plVar3 + 0x158))(&local_10);
    local_14 = 0xfb;
    QByteArray::QByteArray(aQStack_8,"_q_TreeView_ItemDepth",-1);
    FUN_0012b1c0(&local_10,&local_14,aQStack_8);
    FUN_00117800(aQStack_8);
    local_14 = 0xfc;
    QByteArray::QByteArray(aQStack_8,"_q_TreeView_ItemExpanded",-1);
    FUN_0012b1c0(&local_10,&local_14,aQStack_8);
    FUN_00117800(aQStack_8);
    local_14 = 0xfd;
    QByteArray::QByteArray(aQStack_8,"_q_TreeView_HasChildren",-1);
    FUN_0012b1c0(&local_10,&local_14,aQStack_8);
    FUN_00117800(aQStack_8);
    local_14 = 0xfe;
    QByteArray::QByteArray(aQStack_8,"_q_TreeView_HasSibling",-1);
    FUN_0012b1c0(&local_10,&local_14,aQStack_8);
    FUN_00117800(aQStack_8);
    local_14 = 0xff;
    QByteArray::QByteArray(aQStack_8,"_q_TreeView_ModelIndex",-1);
    FUN_0012b1c0(&local_10,&local_14,aQStack_8);
    FUN_00117800(aQStack_8);
    *param_1 = local_10;
    local_10 = (_func_void_Node_ptr *)&QHashData::shared_null;
    cVar1 = FUN_001177c4(QQuickItem::mousePressEvent);
    if (cVar1 == '\0') {
      QHashData::free_helper(local_10);
    }
  }
  return param_1;
}

