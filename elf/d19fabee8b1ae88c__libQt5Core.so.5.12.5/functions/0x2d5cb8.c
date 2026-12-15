// 功能：构造 QMetaType 对象。
// rea decompile_all
// name: QMetaType::QMetaType
// address: 0x2d5cb8
// body: available
// range: 0x2d5cb8-0x2d5d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::QMetaType(int) */

void __thiscall QMetaType::QMetaType(QMetaType *this,int param_1)

{
  undefined4 uVar1;
  QMetaType aQStack_50 [80];
  
  *(int *)(this + 0x44) = param_1;
  if (param_1 != 0) {
    typeInfo((QMetaType *)(ulong)(uint)param_1,param_1);
                    /* try { // try from 002d5cfc to 002d5cff has its CatchHandler @ 002d5d20 */
    operator=(this,aQStack_50);
    FUN_002d87d0(aQStack_50);
    if (*(int *)(this + 0x44) != 0) {
      if (*(int *)(this + 0x44) != 0x2b) {
        return;
      }
      uVar1 = 0xf;
      goto LAB_002d5cd4;
    }
  }
  uVar1 = 0xffffffff;
LAB_002d5cd4:
  *(undefined4 *)(this + 0x40) = uVar1;
  return;
}

