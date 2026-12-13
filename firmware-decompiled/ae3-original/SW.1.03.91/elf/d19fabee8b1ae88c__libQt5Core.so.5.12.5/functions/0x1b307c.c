// 功能：功能未能确认；可见对 isNull、QByteArray 的调用。
// rea decompile_all
// name: QByteArray::toPercentEncoding
// address: 0x1b307c
// body: available
// range: 0x1b307c-0x1b31fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::toPercentEncoding(QByteArray const&, QByteArray const&, char) const */

void QByteArray::toPercentEncoding(QByteArray *param_1,QByteArray *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  uint in_w3;
  QByteArray *in_x8;
  undefined8 local_20;
  undefined4 *local_18;
  long local_10;
  long local_8;
  
  uVar1 = in_w3 & 0xff;
  cVar3 = isNull(param_1);
  if (cVar3 != '\0') {
    *(undefined4 **)in_x8 = &QArrayData::shared_null;
    return;
  }
  lVar4 = *(long *)param_1;
  if (*(int *)(lVar4 + 4) == 0) {
    QByteArray(in_x8,(char *)(lVar4 + *(long *)(lVar4 + 0x10)),0);
    return;
  }
  local_20 = *(undefined8 *)(ulong)(byte)param_3;
  FUN_001945ac();
  if (uVar1 == 0x25) goto LAB_001b3118;
  if (0x19 < ((in_w3 & 0xdf) - 0x41 & 0xff)) {
    uVar2 = uVar1 - 0x2d & 0xff;
    if (uVar2 < 0x33) {
      if ((0x4000000001ffbU >> ((ulong)uVar2 & 0x3f) & 1) == 0) goto LAB_001b3118;
    }
    else if (uVar1 != 0x7e) goto LAB_001b3118;
  }
                    /* try { // try from 001b3178 to 001b317b has its CatchHandler @ 001b3238 */
  append((QByteArray *)&local_20,(char)in_w3);
LAB_001b3118:
  local_18 = *(undefined4 **)param_1;
  FUN_001945ac();
                    /* try { // try from 001b3134 to 001b3137 has its CatchHandler @ 001b3230 */
  nulTerminated();
  lVar4 = *(long *)(local_10 + 0x10);
                    /* try { // try from 001b31a4 to 001b31a7 has its CatchHandler @ 001b3228 */
  nulTerminated();
                    /* try { // try from 001b31c0 to 001b31c3 has its CatchHandler @ 001b31fc */
  FUN_001b2ea4(&local_18,local_10 + lVar4,local_8 + *(long *)(local_8 + 0x10),uVar1);
  FUN_00198484(&local_8);
  FUN_00198484(&local_10);
  *(undefined4 **)in_x8 = local_18;
  local_18 = &QArrayData::shared_null;
  FUN_00198484(&local_18);
  FUN_00198484((QByteArray *)&local_20);
  return;
}

