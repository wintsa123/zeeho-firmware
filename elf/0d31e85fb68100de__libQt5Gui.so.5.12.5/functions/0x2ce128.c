// 功能：功能未能确认；可见对 isNull、QImage::QImage 的调用。
// rea decompile_all
// name: QDistanceField::toImage
// address: 0x2ce128
// body: available
// range: 0x2ce128-0x2ce2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDistanceField::toImage(QImage::Format) const */

QImage * QDistanceField::toImage(QImage *param_1,QDistanceField *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  void *__dest;
  void *__src;
  int iVar7;
  long lVar8;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  cVar4 = isNull(param_2);
  if (cVar4 == '\0') {
    if ((param_3 < 0x19) && ((0x16 < param_3 || ((param_3 != 0 && (param_3 == 3)))))) {
      uVar6 = param_3;
    }
    else {
      uVar6 = 6;
    }
    QImage::QImage(aQStack_40,*(undefined4 *)(*(long *)param_2 + 8),
                   *(undefined4 *)(*(long *)param_2 + 0xc),uVar6);
    cVar4 = QImage::isNull(aQStack_40);
    if (cVar4 == '\0') {
      iVar5 = QImage::depth(aQStack_40);
      if (iVar5 == 8) {
        for (iVar5 = 0; iVar5 < *(int *)(*(long *)param_2 + 0xc); iVar5 = iVar5 + 1) {
          __dest = (void *)QImage::scanLine(aQStack_40,iVar5);
          __src = (void *)scanLine(param_2,iVar5);
          memcpy(__dest,__src,(long)*(int *)(*(long *)param_2 + 8));
        }
      }
      else {
        for (iVar5 = 0; iVar5 < *(int *)(*(long *)param_2 + 0xc); iVar5 = iVar5 + 1) {
          lVar8 = 0;
          while( true ) {
            iVar2 = *(int *)(*(long *)param_2 + 8);
            iVar7 = (int)lVar8;
            if (iVar2 <= iVar7) break;
            lVar1 = *(long *)(*(long *)param_2 + 0x18) + lVar8;
            lVar8 = lVar8 + 1;
            QImage::setPixel(aQStack_40,iVar7,iVar5,(uint)*(byte *)(lVar1 + iVar2 * iVar5) << 0x18);
          }
        }
        uVar6 = QImage::format(aQStack_40);
        if (uVar6 != param_3) {
          QImage::convertToFormat_helper(aQStack_20,aQStack_40,param_3,0);
          uVar3 = local_28;
          local_28 = local_8;
          local_8 = uVar3;
          QImage::~QImage(aQStack_20);
        }
      }
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
    *(undefined ***)param_1 = &PTR__QImage_00487c48;
    *(undefined8 *)(param_1 + 0x18) = local_28;
    local_28 = 0;
    QImage::~QImage(aQStack_40);
  }
  else {
    QImage::QImage(param_1);
  }
  return param_1;
}

