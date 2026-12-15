// 功能：功能未能确认；可见对 QQuickPixmap::isReady、QQuickPixmap::image 的调用。
// rea decompile_all
// name: FUN_0012e890
// address: 0x12e890
// body: available
// range: 0x12e890-0x12eacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_0012e890(long param_1,double *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  undefined8 uVar9;
  double *pdVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  undefined8 *local_28;
  undefined8 local_20 [3];
  undefined8 local_8;
  
  dVar13 = *param_2;
  iVar3 = FUN_00128800(dVar13);
  dVar12 = param_2[1];
  iVar4 = FUN_00128800(dVar12);
  iVar5 = FUN_00128800(dVar13 + param_2[2]);
  iVar3 = (iVar5 + -1) - iVar3;
  iVar5 = iVar3 + 1;
  iVar6 = FUN_00128800(dVar12 + param_2[3]);
  if (((*(int *)(param_1 + 0x18) != iVar5) ||
      (uVar1 = ((iVar6 + -1) - iVar4) + 1, pdVar8 = (double *)(ulong)uVar1,
      *(uint *)(param_1 + 0x1c) != uVar1)) &&
     (pdVar8 = (double *)QQuickPixmap::isReady(), ((ulong)pdVar8 & 0xff) != 0)) {
    local_20[0] = *(undefined8 *)(param_1 + 0x58);
    iVar4 = (iVar6 + -1) - iVar4;
    *(int *)(param_1 + 0x18) = iVar5;
    *(int *)(param_1 + 0x1c) = iVar4 + 1;
    *(undefined8 **)(param_1 + 0x58) = &QListData::shared_null;
    local_28 = &QListData::shared_null;
    FUN_0012ecb4((QImage *)local_20);
    FUN_0012ecb4(&local_28);
    QQuickPixmap::image();
    uVar9 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = local_8;
    local_8 = uVar9;
    QImage::~QImage((QImage *)local_20);
    iVar6 = QImage::format();
    if ((iVar6 != 5) && (iVar6 = QImage::format(), iVar6 != 6)) {
      QImage::convertToFormat_helper((QImage *)local_20,param_1 + 0x38,6,0);
      uVar9 = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x50) = local_8;
      local_8 = uVar9;
      QImage::~QImage((QImage *)local_20);
    }
    iVar7 = QImage::width();
    iVar6 = 0;
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = (iVar7 << 0x10) / iVar5;
    }
    iVar5 = QImage::height();
    pdVar8 = (double *)(ulong)(uint)(iVar5 << 0x10);
    for (; iVar6 <= iVar4; iVar6 = iVar6 + 1) {
      iVar7 = 0;
      pdVar10 = (double *)QImage::constScanLine((int)(param_1 + 0x38));
      pdVar8 = pdVar10;
      for (iVar5 = 0; iVar5 <= iVar3; iVar5 = iVar5 + 1) {
        uVar1 = *(uint *)((long)pdVar10 + (long)(iVar7 >> 0x10) * 4);
        pdVar8 = (double *)(ulong)uVar1;
        if ((uVar1 & 0xff000000) != 0) {
          if (**(uint **)(param_1 + 0x58) < 2) {
            puVar11 = (undefined8 *)QListData::append();
          }
          else {
            puVar11 = (undefined8 *)FUN_0012ecf0((undefined8 *)(param_1 + 0x58),0x7fffffff,1);
          }
          pdVar8 = operator_new(0x10);
          *pdVar8 = (double)iVar5;
          pdVar8[1] = (double)iVar6;
          *puVar11 = pdVar8;
        }
        iVar7 = iVar7 + iVar2;
      }
    }
  }
  return pdVar8;
}

