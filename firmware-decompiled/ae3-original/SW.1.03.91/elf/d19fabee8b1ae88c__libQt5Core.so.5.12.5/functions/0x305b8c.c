// 功能：功能未能确认；可见对 _readByteArray_helper、ConverterState 的调用。
// rea decompile_all
// name: QCborStreamReader::_readString_helper
// address: 0x305b8c
// body: available
// range: 0x305b8c-0x305c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::_readString_helper() */

void QCborStreamReader::_readString_helper(void)

{
  long in_x0;
  undefined4 *puVar1;
  long lVar2;
  undefined8 *in_x8;
  undefined4 *local_38;
  long local_30;
  int local_28;
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  _readByteArray_helper();
  *in_x8 = &QArrayData::shared_null;
  *(int *)(in_x8 + 1) = local_28;
  if (local_28 == 1) {
    local_1c = 0;
    local_14 = 0;
    local_c = 0;
    local_20 = 0;
    local_4 = 0;
                    /* try { // try from 00305c08 to 00305c0b has its CatchHandler @ 00305c98 */
    FUN_00300030(&local_38,local_30 + *(long *)(local_30 + 0x10),*(undefined4 *)(local_30 + 4),
                 (ConverterState *)&local_20);
    puVar1 = (undefined4 *)*in_x8;
    *in_x8 = local_38;
    local_38 = puVar1;
    FUN_00198570(&local_38);
    if ((local_1c._4_4_ != 0) || ((int)local_1c != 0)) {
      lVar2 = *(long *)(in_x0 + 8);
      *(undefined1 *)(lVar2 + 0x48) = 1;
      *(undefined4 *)(lVar2 + 0x40) = 0x204;
      puVar1 = (undefined4 *)*in_x8;
      if (puVar1 != &QArrayData::shared_null) {
        *in_x8 = &QArrayData::shared_null;
        local_38 = puVar1;
        FUN_00198570(&local_38);
      }
      *(undefined4 *)(in_x8 + 1) = 0xffffffff;
    }
    QTextCodec::ConverterState::~ConverterState((ConverterState *)&local_20);
  }
  FUN_00198484(&local_30);
  return;
}

