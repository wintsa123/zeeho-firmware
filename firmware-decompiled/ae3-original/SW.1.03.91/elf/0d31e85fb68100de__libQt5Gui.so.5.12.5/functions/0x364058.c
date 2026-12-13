// 功能：功能未能确认；可见对 QPixmap::toImage、QImage::format 的调用。
// rea decompile_all
// name: FUN_00364058
// address: 0x364058
// body: available
// range: 0x364058-0x36423f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00364058(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 local_30;
  undefined8 local_28;
  QImage aQStack_20 [32];
  
  QPixmap::toImage();
  pvVar6 = operator_new(0x30);
  FUN_00364324();
  local_30 = 0;
  local_28 = 0xffffffffffffffff;
  iVar3 = QImage::format(aQStack_20);
  for (iVar9 = 0; iVar4 = QImage::height(aQStack_20), iVar9 < iVar4; iVar9 = iVar9 + 1) {
    lVar7 = QImage::constScanLine(aQStack_20,iVar9);
    iVar11 = -1;
    iVar5 = QImage::width(aQStack_20);
    bVar2 = 0;
    iVar4 = 0;
    while (iVar4 < iVar5) {
      bVar1 = *(byte *)(lVar7 + iVar4 / 8);
      uVar10 = (uint)bVar1;
      if ((iVar4 < iVar5 + -7) && (bVar2 == bVar1)) {
        iVar4 = iVar4 + 8;
      }
      else {
        iVar8 = 8;
        if (iVar3 == 2) {
          for (; 0 < iVar8 && iVar4 < iVar5; iVar8 = iVar8 + -1) {
            if ((uint)(bVar2 == 0) == (uVar10 & 1)) {
              if (bVar2 == 0) {
                bVar2 = 0xff;
                iVar11 = iVar4;
              }
              else {
                local_30 = CONCAT44(iVar9,iVar11);
                local_28 = CONCAT44(iVar9,iVar4 + -1);
                FUN_0036107c(&local_30,pvVar6,pvVar6);
                bVar2 = 0;
              }
            }
            uVar10 = uVar10 >> 1;
            iVar4 = iVar4 + 1;
          }
        }
        else {
          for (; 0 < iVar8 && iVar4 < iVar5; iVar8 = iVar8 + -1) {
            if ((uint)(bVar2 == 0) == uVar10 >> 7) {
              if (bVar2 == 0) {
                bVar2 = 0xff;
                iVar11 = iVar4;
              }
              else {
                local_30 = CONCAT44(iVar9,iVar11);
                local_28 = CONCAT44(iVar9,iVar4 + -1);
                FUN_0036107c(&local_30,pvVar6,pvVar6);
                bVar2 = 0;
              }
            }
            uVar10 = (uVar10 & 0x7f) << 1;
            iVar4 = iVar4 + 1;
          }
        }
      }
    }
    if (bVar2 != 0) {
      local_30 = CONCAT44(iVar9,iVar11);
      local_28 = CONCAT44(iVar9,iVar4 + -1);
      FUN_0036107c(&local_30,pvVar6,pvVar6);
    }
  }
  QImage::~QImage(aQStack_20);
  return pvVar6;
}

