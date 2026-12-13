// 功能：QIODevice：读取 Line。
// rea decompile_all
// name: QIODevice::readLine
// address: 0x25f938
// body: available
// range: 0x25f938-0x25faaf inclusive
// range: 0x25fac4-0x25fadb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::readLine(long long) */

void QIODevice::readLine(longlong param_1)

{
  long lVar1;
  char *pcVar2;
  long in_x1;
  long lVar3;
  QByteArray *in_x8;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  if (in_x1 < 0) {
                    /* try { // try from 0025f978 to 0025faab has its CatchHandler @ 0025fab0 */
    FUN_0025e570(param_1,"readLine","Called with maxSize < 0");
  }
  else {
    if (0x7fffffe6 < in_x1) {
      FUN_0025e570(param_1,"readLine","maxSize argument exceeds QByteArray size limit");
      in_x1 = 0x7fffffe6;
    }
    QByteArray::resize(in_x8,(int)in_x1);
    if (*(int *)(*(long *)in_x8 + 4) == 0) {
      if (in_x1 == 0) {
        in_x1 = 0x7fffffe6;
      }
      QByteArray::resize(in_x8,1);
      lVar4 = 0;
      do {
        lVar3 = (long)(*(int *)(*(long *)in_x8 + 4) + *(int *)(lVar5 + 0xc0));
        if (in_x1 < lVar3) {
          lVar3 = in_x1;
        }
        QByteArray::resize(in_x8,(int)lVar3);
        lVar3 = FUN_001aed88();
        lVar1 = readLine((QIODevice *)param_1,(char *)(lVar3 + lVar4),
                         *(int *)(*(long *)in_x8 + 4) - lVar4);
        lVar3 = lVar4 + lVar1;
        if (lVar1 < 1 && lVar4 != 0) {
          lVar3 = lVar4;
        }
      } while ((*(int *)(lVar5 + 0xc0) == lVar1) &&
              (lVar4 = lVar3,
              *(char *)(*(long *)in_x8 + (long)((int)lVar3 + -1) + *(long *)(*(long *)in_x8 + 0x10))
              != '\n'));
    }
    else {
      pcVar2 = (char *)FUN_001aed88();
      lVar3 = readLine((QIODevice *)param_1,pcVar2,(long)*(int *)(*(long *)in_x8 + 4));
    }
    if (lVar3 < 1) {
      QByteArray::clear(in_x8);
    }
    else {
      QByteArray::resize(in_x8,(int)lVar3);
    }
  }
  return;
}

