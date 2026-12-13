// 功能：功能未能确认；可见对 QCryptographicHash::result、QCryptographicHash::QCryptographicHash 的调用。
// rea decompile_all
// name: QMessageAuthenticationCode::result
// address: 0x1ebbd8
// body: available
// range: 0x1ebbd8-0x1ebd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMessageAuthenticationCode::result() const */

void QMessageAuthenticationCode::result(void)

{
  long *in_x0;
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *in_x8;
  uint uVar5;
  QByteArray aQStack_128 [8];
  QCryptographicHash aQStack_120 [8];
  undefined8 local_118;
  undefined1 auStack_110 [4];
  int local_10c;
  char *local_108;
  
  lVar1 = *(long *)(*in_x0 + 8);
  if (*(int *)(lVar1 + 4) == 0) {
    FUN_001eb984(*in_x0);
    uVar5 = 0;
    if (*(uint *)(*in_x0 + 0x18) < 0xf) {
      uVar5 = (uint)(byte)(&DAT_003b1f1b)[*(uint *)(*in_x0 + 0x18)];
    }
    QCryptographicHash::result();
                    /* try { // try from 001ebc6c to 001ebc6f has its CatchHandler @ 001ebd5c */
    FUN_001e8740(auStack_110,uVar5);
    lVar3 = *(long *)*in_x0;
    lVar4 = *(long *)(lVar3 + 0x10);
    for (lVar1 = 0; (int)lVar1 < (int)uVar5; lVar1 = lVar1 + 1) {
      local_108[lVar1] = *(byte *)(lVar3 + lVar4 + lVar1) ^ 0x5c;
    }
                    /* try { // try from 001ebcb8 to 001ebcbb has its CatchHandler @ 001ebd54 */
    QCryptographicHash::QCryptographicHash(aQStack_120,*(undefined4 *)(*in_x0 + 0x18));
                    /* try { // try from 001ebcc8 to 001ebceb has its CatchHandler @ 001ebd30 */
    QCryptographicHash::addData(aQStack_120,local_108,local_10c);
    QCryptographicHash::addData(aQStack_120,aQStack_128);
    lVar1 = *in_x0;
    QCryptographicHash::result();
    uVar2 = *(undefined8 *)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 8) = local_118;
    local_118 = uVar2;
    FUN_00198484(&local_118);
    *in_x8 = *(long *)(*in_x0 + 8);
    FUN_001945ac();
    QCryptographicHash::~QCryptographicHash(aQStack_120);
    FUN_001e8798(auStack_110);
    FUN_00198484(aQStack_128);
  }
  else {
    *in_x8 = lVar1;
    FUN_001945ac();
  }
  return;
}

