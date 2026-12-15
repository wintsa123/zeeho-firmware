// 功能：功能未能确认；可见对 QPainter::save、realloc 的调用。
// rea decompile_all
// name: FUN_00338880
// address: 0x338880
// body: available
// range: 0x338880-0x338b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00338880(QPainter *param_1,QPaintDevice *param_2)

{
  QTransform *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QPainter *this;
  void *pvVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  bool abStack_b0 [88];
  QTransform aQStack_58 [88];
  
  this = (QPainter *)(**(code **)(*(long *)param_2 + 0x38))(param_2);
  if (this == (QPainter *)0x0) {
    return 0;
  }
  QPainter::save(this);
  lVar7 = *(long *)this;
  if (*(void **)(lVar7 + 8) == (void *)0x0) {
    *(undefined4 *)(lVar7 + 0x84) = 4;
    pvVar4 = malloc(0x20);
    *(void **)(lVar7 + 8) = pvVar4;
  }
  else {
    iVar3 = *(int *)(lVar7 + 0x88) + -1;
    if (iVar3 == *(int *)(lVar7 + 0x84)) {
      *(int *)(lVar7 + 0x84) = iVar3 * 2;
      pvVar4 = realloc(*(void **)(lVar7 + 8),(long)(iVar3 * 0x10));
      *(void **)(*(long *)this + 8) = pvVar4;
    }
  }
  lVar7 = *(long *)this;
  iVar3 = *(int *)(lVar7 + 0x88);
  *(int *)(lVar7 + 0x88) = iVar3 + 1;
  *(undefined8 *)(*(long *)(lVar7 + 8) + (ulong)(iVar3 - 1) * 8) = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  if (*(long *)this != 0) {
    *(long *)param_1 = *(long *)this;
    FUN_0034083c(0);
  }
  QPainter::initFrom(param_1,param_2);
  (**(code **)(*(long *)param_2 + 0x30))(param_2);
  uVar5 = (**(code **)(**(long **)(*(long *)param_1 + 0xa8) + 0xa0))();
  iVar3 = (int)((ulong)uVar5 >> 0x20);
  lVar8 = *(long *)(*(long *)param_1 + 0x10);
  uVar2 = FUN_002a89d0(param_2);
  lVar7 = *(long *)param_1;
  *(undefined4 *)(lVar8 + 0x198) = uVar2;
  lVar8 = *(long *)(lVar7 + 0x10);
  *(undefined4 *)(lVar8 + 0x188) = uVar2;
  uVar2 = FUN_002a89e0(param_2);
  lVar7 = *(long *)(*(long *)param_1 + 0x10);
  *(undefined4 *)(lVar8 + 0x19c) = uVar2;
  *(undefined4 *)(lVar7 + 0x18c) = uVar2;
  if ((*(byte *)(lVar7 + 0x1a8) & 1) == 0) {
    QTransform::fromTranslate
              ((QTransform *)(ulong)*(byte *)(lVar7 + 0x1a8),(double)-(int)uVar5,(double)-iVar3);
    FUN_003406cc((QTransform *)(lVar7 + 0x128),aQStack_58);
  }
  else {
    QTransform::operator=((QTransform *)(lVar7 + 0x128),(QTransform *)(lVar7 + 0xd0));
    lVar7 = *(long *)(*(long *)param_1 + 0x10);
    FUN_00334a94(abStack_b0);
    QTransform::inverted(abStack_b0);
    QTransform::operator*=((QTransform *)(lVar7 + 0x128),aQStack_58);
    QTransform::translate
              ((QTransform *)(*(long *)(*(long *)param_1 + 0x10) + 0x128),(double)-(int)uVar5,
               (double)-iVar3);
    lVar7 = *(long *)(*(long *)param_1 + 0x10);
    QTransform::QTransform(aQStack_58);
    FUN_003406cc(lVar7 + 0x78,aQStack_58);
    *(byte *)(*(long *)(*(long *)param_1 + 0x10) + 0x1a8) =
         *(byte *)(*(long *)(*(long *)param_1 + 0x10) + 0x1a8) & 0xfe;
  }
  FUN_00334ac4(*(undefined8 *)param_1);
  lVar7 = *(long *)param_1;
  plVar6 = *(long **)(*(long *)(lVar7 + 0xa8) + 0x18);
  if ((QPaintDevice *)plVar6[0x13] != param_2) {
    plVar6[0x13] = (long)param_2;
    pQVar1 = (QTransform *)(*(long *)(lVar7 + 0x10) + 0xd0);
    QTransform::operator=((QTransform *)(plVar6 + 8),pQVar1);
    iVar3 = FUN_003406e4(pQVar1);
    *(byte *)(plVar6 + 0x14) = *(byte *)(plVar6 + 0x14) & 0xfe | iVar3 != 0;
    FUN_00323f54(plVar6);
    if (*(long *)(plVar6[2] + 8) == 0) {
      return 1;
    }
  }
  (**(code **)(*plVar6 + 0x10))(plVar6);
  return 1;
}

