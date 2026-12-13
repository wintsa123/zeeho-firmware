// 功能：功能未能确认；可见对 QByteArray::QByteArray、memcpy 的调用。
// rea decompile_all
// name: QBitArray::fromBits
// address: 0x1ae5e4
// body: available
// range: 0x1ae5e4-0x1ae6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QBitArray::fromBits(char const*, long long) */

void __thiscall QBitArray::fromBits(QBitArray *this,char *param_1,longlong param_2)

{
  size_t __n;
  long lVar1;
  char *pcVar2;
  long *in_x8;
  long local_8;
  
  *in_x8 = (long)&QArrayData::shared_null;
  if (param_1 != (char *)0x0) {
    __n = (long)(param_1 + 7) / 8;
                    /* try { // try from 001ae630 to 001ae653 has its CatchHandler @ 001ae6b8 */
    QByteArray::QByteArray((QByteArray *)&local_8,(int)__n + 1,0);
    lVar1 = *in_x8;
    *in_x8 = local_8;
    local_8 = lVar1;
    FUN_00198484((QByteArray *)&local_8);
    pcVar2 = (char *)FUN_001aed88();
    memcpy(pcVar2 + 1,this,__n);
    if (((ulong)param_1 & 7) != 0) {
      pcVar2[__n] = (byte)(0xff >> (ulong)(8U - (int)((ulong)param_1 & 7) & 0x1f)) & pcVar2[__n];
    }
    *pcVar2 = (char)*(undefined4 *)(*in_x8 + 4) * '\b' - (char)param_1;
  }
  return;
}

