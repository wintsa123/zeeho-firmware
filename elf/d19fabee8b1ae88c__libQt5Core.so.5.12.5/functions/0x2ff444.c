// 功能：功能未能确认；可见对 QByteArray::resize、memcpy 的调用。
// rea decompile_all
// name: FUN_002ff444
// address: 0x2ff444
// body: available
// range: 0x2ff444-0x2ff52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_002ff444(QByteArray *param_1,void *param_2,uint param_3,uint *param_4,int param_5)

{
  void *__dest;
  int iVar1;
  long lVar2;
  undefined2 uVar3;
  
  iVar1 = param_3 * 2;
  if ((param_4 == (uint *)0x0) || ((*param_4 & 1) == 0)) {
    iVar1 = iVar1 + 2;
  }
  if (param_5 == 0) {
    param_5 = 2;
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 002ff49c to 002ff4a7 has its CatchHandler @ 002ff530 */
  QByteArray::resize(param_1,iVar1);
  FUN_0019d338(param_1);
  lVar2 = *(long *)param_1;
  __dest = (void *)(lVar2 + *(long *)(lVar2 + 0x10));
  if ((param_4 == (uint *)0x0) || ((*param_4 & 1) == 0)) {
    __dest = (void *)((long)__dest + 2);
    uVar3 = 0xfffe;
    if (param_5 != 1) {
      uVar3 = 0xfeff;
    }
    *(undefined2 *)(lVar2 + *(long *)(lVar2 + 0x10)) = uVar3;
  }
  if (param_5 == 1) {
    qbswap<2>(param_2,(long)(int)param_3,__dest);
  }
  else if (__dest != param_2) {
    memcpy(__dest,param_2,-(ulong)(param_3 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_3 << 1);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = *param_4 | 1;
    param_4[1] = 0;
  }
  return param_1;
}

