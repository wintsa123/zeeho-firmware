// 功能：OTAManager：更新 ReqList。
// rea decompile_all
// name: CarbitECSDK::OTAManager::updateReqList
// address: 0x262ec0
// body: available
// range: 0x262ec0-0x262fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x262fd0 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::updateReqList(CarbitECSDK::OTAManager::OTAResult const&) */

void __thiscall CarbitECSDK::OTAManager::updateReqList(OTAManager *this,OTAResult *param_1)

{
  OTAManager OVar1;
  int iVar2;
  size_t __n;
  _List_node_base *this_00;
  
  this_00 = *(_List_node_base **)(this + 0x60);
  OVar1 = this[0x128];
  while( true ) {
    if ((OVar1 == (OTAManager)0x0) || (this_00 == (_List_node_base *)(this + 0x60))) {
      return;
    }
    __n = *(size_t *)(this_00 + 0x20);
    if ((__n == *(size_t *)(param_1 + 0x20)) &&
       ((__n == 0 ||
        (iVar2 = memcmp(*(void **)(this_00 + 0x18),*(void **)(param_1 + 0x18),__n), iVar2 == 0))))
    break;
    this_00 = *(_List_node_base **)this_00;
    OVar1 = this[0x128];
  }
  deleteFtpFile(this,(string *)(this_00 + 0x40));
  *(long *)(this + 0x70) = *(long *)(this + 0x70) + -1;
  std::__detail::_List_node_base::_M_unhook(this_00);
  if (*(_List_node_base **)(this_00 + 0x80) != this_00 + 0x90) {
    operator_delete(*(_List_node_base **)(this_00 + 0x80));
  }
  if (*(_List_node_base **)(this_00 + 0x60) != this_00 + 0x70) {
    operator_delete(*(_List_node_base **)(this_00 + 0x60));
  }
  if (*(_List_node_base **)(this_00 + 0x40) != this_00 + 0x50) {
    operator_delete(*(_List_node_base **)(this_00 + 0x40));
  }
  if (*(_List_node_base **)(this_00 + 0x18) != this_00 + 0x28) {
    operator_delete(*(_List_node_base **)(this_00 + 0x18));
  }
  operator_delete(this_00);
  return;
}

