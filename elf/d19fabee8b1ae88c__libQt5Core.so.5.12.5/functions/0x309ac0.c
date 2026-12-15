// 功能：QCborValue：按下标访问元素。
// rea decompile_all
// name: QCborValue::operator[]
// address: 0x309ac0
// body: available
// range: 0x309ac0-0x309ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::operator[](long long) const */

void QCborValue::operator[](longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong in_x1;
  undefined8 uVar3;
  undefined8 *in_x8;
  QCborMap aQStack_28 [8];
  undefined1 local_20 [16];
  QCborArray local_10 [16];
  
  if (*(int *)(param_1 + 0x10) == 0xa0) {
    toMap();
                    /* try { // try from 00309af8 to 00309afb has its CatchHandler @ 00309ba4 */
    local_20 = QCborMap::constFind(aQStack_28,in_x1);
    uVar3 = local_20._8_8_;
    uVar2 = local_20._0_8_;
    local_10 = (QCborArray  [16])FUN_0030c724(aQStack_28);
    cVar1 = FUN_0030c6f8(local_20,local_10);
    if (cVar1 == '\0') {
      QCborValueRef::concrete(uVar2,uVar3);
    }
    else {
      *in_x8 = 0;
      in_x8[1] = 0;
      *(undefined4 *)(in_x8 + 2) = 0x117;
    }
    QCborMap::~QCborMap(aQStack_28);
  }
  else if (*(int *)(param_1 + 0x10) == 0x80) {
    toArray();
                    /* try { // try from 00309b84 to 00309b87 has its CatchHandler @ 00309bb8 */
    QCborArray::at((longlong)local_10);
    QCborArray::~QCborArray(local_10);
  }
  else {
    *in_x8 = 0;
    in_x8[1] = 0;
    *(undefined4 *)(in_x8 + 2) = 0x117;
  }
  return;
}

