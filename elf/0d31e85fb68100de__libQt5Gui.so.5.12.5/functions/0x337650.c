// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// rea decompile_all
// name: FUN_00337650
// address: 0x337650
// body: available
// range: 0x337650-0x3377df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00337650(long param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  QGradient *pQVar5;
  ulong uVar6;
  void *pvVar7;
  long *plVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  QBrush aQStack_20 [32];
  
  bVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x1ac) == 1;
  pQVar5 = (QGradient *)QBrush::gradient((QBrush *)(*(long *)(param_1 + 0x10) + 0x48));
  if (pQVar5 != (QGradient *)0x0) {
    iVar4 = QGradient::coordinateMode(pQVar5);
    bVar1 = 0 < iVar4 || (bool)bVar1;
  }
  QBrush::QBrush(aQStack_20,(QBrush *)(*(long *)(*(long *)(param_1 + 0x10) + 0x40) + 0x10));
  pQVar5 = (QGradient *)QBrush::gradient(aQStack_20);
  QBrush::~QBrush(aQStack_20);
  if ((pQVar5 != (QGradient *)0x0) && (iVar4 = QGradient::coordinateMode(pQVar5), 0 < iVar4)) {
    bVar1 = true;
  }
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x48) + 4) == 0x18) {
    cVar2 = qHasPixmapTexture((QBrush *)(*(long *)(param_1 + 0x10) + 0x48));
    if (cVar2 == '\0') {
      QBrush::textureImage();
      auVar10 = FUN_002c4384(aQStack_20);
      bVar3 = FUN_00334798(auVar10,0x3ff0000000000000);
      bVar1 = bVar1 | bVar3 ^ 1;
      QImage::~QImage((QImage *)aQStack_20);
    }
    else {
      QBrush::texture();
      auVar10 = FUN_002c4384(aQStack_20);
      bVar3 = FUN_00334798(auVar10,0x3ff0000000000000);
      bVar1 = bVar1 | bVar3 ^ 1;
      QPixmap::~QPixmap((QPixmap *)aQStack_20);
    }
  }
  if (bVar1 == 0) {
    if (*(long **)(param_1 + 0xb0) == *(long **)(param_1 + 0xb8)) {
      *(long *)(param_1 + 0xb8) = (*(long **)(param_1 + 0xb0))[4];
    }
  }
  else {
    uVar6 = (**(code **)(**(long **)(param_1 + 0xb8) + 0x188))();
    if (((uVar6 & 1) == 0) && (*(long *)(param_1 + 0xb8) != *(long *)(param_1 + 0xb0))) {
      if (*(long *)(param_1 + 0xb0) == 0) {
        pvVar7 = operator_new(0x28);
        FUN_00316e50(pvVar7,*(undefined8 *)(param_1 + 0xb8));
        *(void **)(param_1 + 0xb0) = pvVar7;
      }
      plVar8 = *(long **)(param_1 + 0xb0);
      pcVar9 = *(code **)(*plVar8 + 0x168);
      *(long **)(param_1 + 0xb8) = plVar8;
      (*pcVar9)(plVar8,*(undefined8 *)(param_1 + 0x10));
    }
  }
  return;
}

