// 功能：功能未能确认；可见对 QMetaObject::methodOffset、QMetaObject::metacall 的调用。
// rea decompile_all
// name: QMetaCallEvent::placeMetaCall
// address: 0x2e1bc4
// body: available
// range: 0x2e1bc4-0x2e1c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e1c6c to 0x1891b0 QMetaObject::metacall (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaCallEvent::placeMetaCall(QObject*) */

void __thiscall QMetaCallEvent::placeMetaCall(QMetaCallEvent *this,QObject *param_1)

{
  ushort uVar1;
  int iVar2;
  QMetaObject *this_00;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x18);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x002e1be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 8))(1,lVar3,param_1,*(undefined8 *)(this + 0x38),0);
    return;
  }
  uVar1 = *(ushort *)(this + 0x50);
  if (*(long *)(this + 0x48) != 0) {
    this_00 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
    iVar2 = QMetaObject::methodOffset(this_00);
    if ((int)(uint)uVar1 <= iVar2) {
                    /* WARNING: Could not recover jumptable at 0x002e1c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(this + 0x48))
                (param_1,0,*(undefined2 *)(this + 0x52),*(undefined8 *)(this + 0x38));
      return;
    }
  }
  QMetaObject::metacall
            (param_1,0,(uint)*(ushort *)(this + 0x50) + (uint)*(ushort *)(this + 0x52),
             *(undefined8 *)(this + 0x38));
  return;
}

