// 功能：功能未能确认；可见对 QCryptographicHash::QCryptographicHash、QCryptographicHash::addData 的调用。
// rea decompile_all
// name: FUN_001eb984
// address: 0x1eb984
// body: available
// range: 0x1eb984-0x1ebaff inclusive
// range: 0x1ebb28-0x1ebb2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb984(QByteArray *param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  QCryptographicHash aQStack_118 [8];
  undefined8 local_110;
  char *local_108;
  
  if (param_1[0x1c] != (QByteArray)0x0) {
    return;
  }
  param_1[0x1c] = (QByteArray)0x1;
  if (*(uint *)(param_1 + 0x18) < 0xf) {
    uVar7 = (uint)(byte)(&DAT_003b1f1b)[*(uint *)(param_1 + 0x18)];
  }
  else {
    uVar7 = 0;
  }
  if ((int)uVar7 < *(int *)(*(long *)param_1 + 4)) {
    QCryptographicHash::QCryptographicHash(aQStack_118);
                    /* try { // try from 001eb9e8 to 001eba23 has its CatchHandler @ 001ebb00 */
    QCryptographicHash::addData(aQStack_118,param_1);
    QCryptographicHash::result();
    uVar2 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_110;
    local_110 = uVar2;
    FUN_00198484(&local_110);
    QCryptographicHash::reset(aQStack_118);
    QCryptographicHash::~QCryptographicHash(aQStack_118);
  }
  iVar1 = *(int *)(*(long *)param_1 + 4);
  if (iVar1 < (int)uVar7) {
    QByteArray::resize(param_1,uVar7);
    puVar3 = *(uint **)param_1;
    if ((1 < *puVar3) || (*(long *)(puVar3 + 4) != 0x18)) {
      QByteArray::reallocData
                (param_1,puVar3[1] + 1,(ulong)(long)*(char *)((long)puVar3 + 0xb) >> 0x1f & 1);
    }
    memset((void *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10) + (long)iVar1),0,
           (long)(int)(uVar7 - iVar1));
  }
  FUN_001e8740(&local_110,uVar7);
  lVar5 = *(long *)param_1;
  lVar6 = *(long *)(lVar5 + 0x10);
  for (lVar4 = 0; (int)lVar4 < (int)uVar7; lVar4 = lVar4 + 1) {
    local_108[lVar4] = *(byte *)(lVar5 + lVar6 + lVar4) ^ 0x36;
  }
                    /* try { // try from 001ebae4 to 001ebae7 has its CatchHandler @ 001ebb14 */
  QCryptographicHash::addData((QCryptographicHash *)(param_1 + 0x10),local_108,local_110._4_4_);
  FUN_001e8798(&local_110);
  return;
}

