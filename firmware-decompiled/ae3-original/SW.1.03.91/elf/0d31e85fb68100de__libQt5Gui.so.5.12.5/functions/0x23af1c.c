// 功能：QImage：创建 AlphaMask。
// rea decompile_all
// name: QImage::createAlphaMask
// address: 0x23af1c
// body: available
// range: 0x23af1c-0x23b00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::createAlphaMask(QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::createAlphaMask(QImage *param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  QImage aQStack_20 [24];
  long local_8;
  
  lVar2 = *(long *)(param_2 + 0x18);
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x30) == 4)) {
    QImage(param_1);
  }
  else {
    if (*(int *)(lVar2 + 0xc) == 1) {
      convertToFormat_helper(aQStack_20,param_2,3,param_3);
      createAlphaMask(param_1,aQStack_20,param_3);
    }
    else {
      QImage(aQStack_20,*(undefined4 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 8),2);
      cVar1 = isNull(aQStack_20);
      if (cVar1 == '\0') {
        FUN_00242c84(local_8,*(undefined8 *)(param_2 + 0x18),param_3,1);
        lVar2 = *(long *)(param_2 + 0x18);
        *(undefined8 *)(local_8 + 0x48) = *(undefined8 *)(lVar2 + 0x48);
        *(undefined8 *)(local_8 + 0x50) = *(undefined8 *)(lVar2 + 0x50);
        *(undefined8 *)(local_8 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
      }
      FUN_0023e1e8(param_1,aQStack_20);
    }
    ~QImage(aQStack_20);
  }
  return param_1;
}

