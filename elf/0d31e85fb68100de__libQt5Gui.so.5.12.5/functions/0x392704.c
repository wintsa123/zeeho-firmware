// 功能：QTextureFileData：判断是否为 Valid。
// rea decompile_all
// name: QTextureFileData::isValid
// address: 0x392704
// body: available
// range: 0x392704-0x3927c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextureFileData::isValid() const */

undefined4 __thiscall QTextureFileData::isValid(QTextureFileData *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = *(long *)this;
  if ((((lVar4 != 0) && (iVar1 = *(int *)(*(long *)(lVar4 + 0x10) + 4), iVar1 != 0)) &&
      (0 < *(int *)(lVar4 + 0x28))) &&
     ((0 < *(int *)(lVar4 + 0x2c) &&
      ((*(int *)(lVar4 + 0x30) != 0 || (*(int *)(lVar4 + 0x34) != 0)))))) {
    lVar6 = *(long *)(lVar4 + 0x18);
    iVar2 = *(int *)(lVar6 + 4);
    if ((iVar2 != 0) && (lVar4 = *(long *)(lVar4 + 0x20), *(int *)(lVar4 + 4) == iVar2)) {
      lVar5 = 0;
      while( true ) {
        if (iVar2 <= (int)lVar5) {
          return 1;
        }
        iVar3 = *(int *)(lVar6 + lVar5 * 4 + *(long *)(lVar6 + 0x10));
        lVar7 = (long)*(int *)(lVar4 + lVar5 * 4 + *(long *)(lVar4 + 0x10));
        if ((long)iVar1 <= (long)iVar3 || iVar3 < 0) break;
        if (lVar7 < 1) {
          return 0;
        }
        lVar5 = lVar5 + 1;
        if ((long)iVar1 < iVar3 + lVar7) {
          return 0;
        }
      }
    }
  }
  return 0;
}

