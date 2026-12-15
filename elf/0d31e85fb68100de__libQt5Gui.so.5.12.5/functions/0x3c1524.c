// 功能：QStandardItemModel：设置 ItemRoleNames。
// rea decompile_all
// name: QStandardItemModel::setItemRoleNames
// address: 0x3c1524
// body: available
// range: 0x3c1524-0x3c15db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItemModel::setItemRoleNames(QHash<int, QByteArray> const&) */

void __thiscall QStandardItemModel::setItemRoleNames(QStandardItemModel *this,QHash *param_1)

{
  code cVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  _func_void_Node_ptr_void_ptr *p_Var5;
  
  lVar4 = *(long *)(this + 8);
  p_Var5 = *(_func_void_Node_ptr_void_ptr **)param_1;
  if (*(_func_void_Node_ptr_void_ptr **)(lVar4 + 0x98) != p_Var5) {
    FUN_001f36c8(p_Var5 + 0x10);
    cVar2 = FUN_001f3758(*(long *)(lVar4 + 0x98) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(lVar4 + 0x98));
    }
    cVar1 = p_Var5[0x28];
    *(_func_void_Node_ptr_void_ptr **)(lVar4 + 0x98) = p_Var5;
    if (((byte)cVar1 & 1) == 0) {
      uVar3 = QHashData::detach_helper(p_Var5,(_func_void_Node_ptr *)&LAB_003c6ae8,0x3c6b10,0x18);
      cVar2 = FUN_001f3758(*(long *)(lVar4 + 0x98) + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper(*(_func_void_Node_ptr **)(lVar4 + 0x98));
      }
      *(undefined8 *)(lVar4 + 0x98) = uVar3;
    }
  }
  return;
}

