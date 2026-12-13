// 功能：功能未能确认；可见对 QByteArray::reallocData、QByteArray::append 的调用。
// rea decompile_all
// name: QtPrivate::QByteArrayList_join
// address: 0x1b3e90
// body: available
// range: 0x1b3e90-0x1b3fc3 inclusive
// range: 0x1b400c-0x1b4023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b3f28) */
/* WARNING: Removing unreachable block (ram,0x001b3f3c) */
/* QtPrivate::QByteArrayList_join(QList<QByteArray> const*, char const*, int) */

void __thiscall
QtPrivate::QByteArrayList_join(QtPrivate *this,QList *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  QByteArray *in_x8;
  
  lVar5 = *(long *)this;
  uVar1 = *(uint *)(lVar5 + 8);
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  iVar2 = *(int *)(lVar5 + 0xc) - uVar1;
  iVar3 = 0;
  for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
    iVar3 = iVar3 + *(int *)(*(long *)(lVar5 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                               (ulong)uVar1 << 3) + lVar4 * 8 + 0x10) + 4);
  }
  if (0 < iVar2) {
    iVar3 = iVar3 + (iVar2 + -1) * (int)param_2;
  }
  if (iVar3 != 0) {
    QByteArray::reallocData();
  }
  iVar3 = *(int *)(*(long *)this + 0xc);
  iVar2 = *(int *)(*(long *)this + 8);
  for (lVar4 = 0; (int)lVar4 < iVar3 - iVar2; lVar4 = lVar4 + 1) {
    if ((int)lVar4 != 0) {
      QByteArray::append(in_x8,(char *)param_1,(int)param_2);
    }
                    /* try { // try from 001b3f80 to 001b3fb7 has its CatchHandler @ 001b3fc4 */
    QByteArray::append(in_x8,(QByteArray *)
                             (*(long *)this + 0x10 + (*(int *)(*(long *)this + 8) + lVar4) * 8));
  }
  return;
}

