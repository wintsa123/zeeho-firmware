// 功能：功能未能确认；可见对 QByteArray、remove 的调用。
// rea decompile_all
// name: QByteArray::fromHex
// address: 0x1b2550
// body: available
// range: 0x1b2550-0x1b263f inclusive
// range: 0x1b2654-0x1b2663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::fromHex(QByteArray const&) */

void __thiscall QByteArray::fromHex(QByteArray *this,QByteArray *param_1)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  QByteArray *in_x8;
  
  QByteArray();
                    /* try { // try from 001b2588 to 001b263b has its CatchHandler @ 001b2640 */
  lVar3 = FUN_001aed88();
  bVar2 = true;
  pbVar4 = (byte *)(lVar3 + *(int *)(*(long *)in_x8 + 4));
  iVar6 = *(int *)(*(long *)this + 4) + -1;
  lVar3 = (long)iVar6;
  do {
    if (iVar6 < 0) {
      remove(in_x8,0,(int)pbVar4 -
                     ((int)*(long *)in_x8 + (int)*(undefined8 *)(*(long *)in_x8 + 0x10)));
      return;
    }
    bVar1 = *(byte *)(*(long *)this + lVar3 + *(long *)(*(long *)this + 0x10));
    uVar5 = bVar1 - 0x30;
    if (uVar5 < 10) {
LAB_001b25dc:
      if (bVar2) {
        pbVar4[-1] = (byte)uVar5;
        pbVar4 = pbVar4 + -1;
        bVar2 = false;
      }
      else {
        bVar2 = true;
        *pbVar4 = *pbVar4 | (byte)(uVar5 << 4);
      }
    }
    else {
      uVar5 = (uint)bVar1;
      if (bVar1 - 0x41 < 6) {
        uVar5 = uVar5 - 0x37;
        goto LAB_001b25dc;
      }
      if (uVar5 - 0x61 < 6) {
        uVar5 = uVar5 - 0x57;
        goto LAB_001b25dc;
      }
    }
    iVar6 = iVar6 + -1;
    lVar3 = lVar3 + -1;
  } while( true );
}

