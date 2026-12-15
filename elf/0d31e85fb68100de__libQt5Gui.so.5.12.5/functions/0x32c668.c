// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_0032c668
// address: 0x32c668
// body: available
// range: 0x32c668-0x32c75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c668(long param_1,QImage *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  iVar7 = QImage::width(param_2);
  lVar11 = 0;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar7 < *(int *)(param_1 + 0x20)) {
    iVar1 = iVar7;
  }
  iVar8 = QImage::height(param_2);
  iVar7 = *(int *)(param_1 + 0x24);
  if (iVar8 < *(int *)(param_1 + 0x24)) {
    iVar7 = iVar8;
  }
  for (; (int)lVar11 < iVar7; lVar11 = lVar11 + 1) {
    iVar8 = *(int *)(param_1 + 0x28);
    lVar12 = *(long *)(param_1 + 0x30);
    lVar9 = QImage::scanLine(param_2,(int)lVar11);
    for (lVar10 = 0; (int)lVar10 < iVar1; lVar10 = lVar10 + 1) {
      uVar2 = *(uint *)(lVar12 + iVar8 * lVar11 + lVar10 * 4);
      uVar6 = uVar2 >> 0x18;
      if (uVar6 == 0) {
        *(undefined4 *)(lVar9 + lVar10 * 4) = 0;
      }
      else {
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = ((uVar2 >> 8 & 0xff) * 0xff) / uVar6;
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = ((uVar2 >> 0x10 & 0xff) * 0xff) / uVar6;
        }
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = ((uVar2 & 0xff) * 0xff) / uVar6;
        }
        *(uint *)(lVar9 + lVar10 * 4) = uVar3 << 8 | uVar4 << 0x10 | uVar5 | uVar6 << 0x18;
      }
    }
  }
  return;
}

