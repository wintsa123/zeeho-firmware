// 功能：功能未能确认；可见对 QImage::QImage、QPainter::QPainter 的调用。
// rea decompile_all
// name: FUN_00273f04
// address: 0x273f04
// body: available
// range: 0x273f04-0x27426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273f04(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_stack_ffffffffffffff24;
  QPainter aQStack_60 [8];
  QBrush aQStack_58 [8];
  undefined1 auStack_50 [16];
  QPaintDevice aQStack_40 [24];
  undefined8 local_28;
  code *local_20;
  int local_18;
  int iStack_14;
  undefined8 local_8;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 0x14);
  iVar6 = *(int *)(param_2 + 0x18) - iVar2;
  lVar1 = param_2 + 0x48;
  iVar7 = *(int *)(param_2 + 0x1c) - iVar3;
  QImage::QImage((QImage *)aQStack_40,iVar6 + 1,iVar7 + 1U,6);
  QPainter::QPainter(aQStack_60,aQStack_40);
  QPainter::setCompositionMode(aQStack_60,3);
  iVar10 = QImage::width();
  iVar11 = QImage::height();
  FUN_002754bc(aQStack_60,1,1,lVar1,0,0,0xffffffff,0xffffffff,0);
  FUN_002754bc(aQStack_60,1,0,lVar1,0,0,iVar10,1,0);
  iVar5 = iVar11 + -1;
  FUN_002754bc(aQStack_60,1,iVar7,lVar1,0,iVar5,iVar10,1,0);
  FUN_002754bc(aQStack_60,0,1,lVar1,0,0,1,iVar11,0);
  iVar10 = iVar10 + -1;
  FUN_002754bc(aQStack_60,iVar6,1,lVar1,iVar10,0,1,iVar11,0);
  FUN_002754bc(aQStack_60,0,0,lVar1,0,0,1,1,0);
  FUN_002754bc(aQStack_60,0,iVar7,lVar1,0,iVar5,1,1,0);
  FUN_002754bc(aQStack_60,iVar6,0,lVar1,iVar10,0,1,1,0);
  FUN_002754bc(aQStack_60,iVar6,iVar7,lVar1,iVar10,iVar5,1,1,0);
  if ((*(byte *)(param_1 + 0x48) >> 1 & 1) != 0) {
    QPainter::setCompositionMode(aQStack_60,9);
    QColor::fromRgbF(1.0,0.0,1.0,0.5);
    QBrush::QBrush(aQStack_58,auStack_50,1);
    local_20 = (code *)0x0;
    local_18 = iVar10;
    iStack_14 = iVar5;
    QPainter::fillRect((QRect *)aQStack_60,(QBrush *)&local_20);
    QBrush::~QBrush(aQStack_58);
  }
  QPainter::~QPainter(aQStack_60);
  if (*(int *)(param_1 + 0x40) == 0x1908) {
    cVar9 = QImage::convertToFormat_inplace(aQStack_40,0x12,0);
    if (cVar9 == '\0') {
      QImage::convertToFormat_helper((QPaintDevice *)&local_20,aQStack_40,0x12,0);
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)&local_20);
      local_8 = local_28;
      local_20 = QVariant::QVariant;
      local_28 = 0;
    }
    uVar8 = local_28;
    local_28 = local_8;
    local_8 = uVar8;
    QImage::~QImage((QImage *)&local_20);
  }
  QOpenGLContext::currentContext();
  uVar12 = QOpenGLContext::functions();
  uVar4 = *(uint *)(param_1 + 0x40);
  QImage::constBits();
  QOpenGLFunctions::glTexSubImage2D
            (uVar12,0xde1,0,iVar2,iVar3,iVar6 + 1,iVar7 + 1U,uVar4,
             (void *)CONCAT44(in_stack_ffffffffffffff24,0x1401));
  QImage::~QImage((QImage *)aQStack_40);
  return;
}

