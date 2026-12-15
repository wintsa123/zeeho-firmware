// 功能：QImage：设置 ColorTable。
// rea decompile_all
// name: QImage::setColorTable
// address: 0x23a73c
// body: available
// range: 0x23a73c-0x23a7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::setColorTable(QVector<unsigned int>) */

void __thiscall QImage::setColorTable(QImage *this,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  if (*(long *)(this + 0x18) == 0) {
    return;
  }
  detach(this);
  lVar2 = *(long *)(this + 0x18);
  if (lVar2 != 0) {
    uVar4 = *param_2;
    *param_2 = &QArrayData::shared_null;
    *(undefined8 *)(lVar2 + 0x20) = uVar4;
    FUN_0023f14c();
    lVar2 = *(long *)(this + 0x18);
    *(byte *)(lVar2 + 0x60) = *(byte *)(lVar2 + 0x60) & 0xfb;
    iVar1 = *(int *)(*(long *)(lVar2 + 0x20) + 4);
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      lVar3 = FUN_0023e488((long *)(lVar2 + 0x20),iVar5);
      if (*(char *)(lVar3 + 3) != -1) {
        *(byte *)(lVar2 + 0x60) = *(byte *)(lVar2 + 0x60) | 4;
        return;
      }
    }
  }
  return;
}

