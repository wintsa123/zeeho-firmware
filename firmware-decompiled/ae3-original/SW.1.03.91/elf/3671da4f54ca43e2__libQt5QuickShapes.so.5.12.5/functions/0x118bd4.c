// 功能：功能未能确认；可见对 QQuickGradient::gradientStops、QQuickShapeGradient::spread 的调用。
// rea decompile_all
// name: FUN_00118bd4
// address: 0x118bd4
// body: available
// range: 0x118bd4-0x118d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118bd4(long param_1,undefined8 param_2,QQuickShapeGradient *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  QQuickShapeLinearGradient *this;
  QQuickShapeRadialGradient *this_00;
  QQuickShapeConicalGradient *this_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar3 = FUN_0011a484(param_1 + 0x20);
  if (param_3 == (QQuickShapeGradient *)0x0) {
    *(undefined4 *)(lVar3 + 0x28) = 0;
  }
  else {
    QQuickGradient::gradientStops();
    puVar1 = local_10;
    local_8 = *(undefined8 *)(lVar3 + 0x30);
    local_10 = &QArrayData::shared_null;
    *(undefined8 **)(lVar3 + 0x30) = puVar1;
    FUN_00119c38();
    FUN_00119c38(&local_10);
    uVar2 = QQuickShapeGradient::spread(param_3);
    *(undefined4 *)(lVar3 + 0x38) = uVar2;
    this = (QQuickShapeLinearGradient *)
           QMetaObject::cast((QObject *)&QQuickShapeLinearGradient::staticMetaObject);
    if (this == (QQuickShapeLinearGradient *)0x0) {
      this_00 = (QQuickShapeRadialGradient *)
                QMetaObject::cast((QObject *)&QQuickShapeRadialGradient::staticMetaObject);
      if (this_00 == (QQuickShapeRadialGradient *)0x0) {
        this_01 = (QQuickShapeConicalGradient *)
                  QMetaObject::cast((QObject *)&QQuickShapeConicalGradient::staticMetaObject);
        *(undefined4 *)(lVar3 + 0x28) = 3;
        uVar4 = QQuickShapeConicalGradient::centerX(this_01);
        uVar5 = QQuickShapeConicalGradient::centerY(this_01);
        *(undefined8 *)(lVar3 + 0x40) = uVar4;
        *(undefined8 *)(lVar3 + 0x48) = uVar5;
        uVar4 = QQuickShapeConicalGradient::angle(this_01);
        *(undefined8 *)(lVar3 + 0x60) = uVar4;
      }
      else {
        *(undefined4 *)(lVar3 + 0x28) = 2;
        uVar4 = QQuickShapeRadialGradient::centerX(this_00);
        uVar5 = QQuickShapeRadialGradient::centerY(this_00);
        *(undefined8 *)(lVar3 + 0x40) = uVar4;
        *(undefined8 *)(lVar3 + 0x48) = uVar5;
        uVar4 = QQuickShapeRadialGradient::focalX(this_00);
        uVar5 = QQuickShapeRadialGradient::focalY(this_00);
        *(undefined8 *)(lVar3 + 0x50) = uVar4;
        *(undefined8 *)(lVar3 + 0x58) = uVar5;
        uVar4 = QQuickShapeRadialGradient::centerRadius(this_00);
        *(undefined8 *)(lVar3 + 0x60) = uVar4;
        uVar4 = QQuickShapeRadialGradient::focalRadius(this_00);
        *(undefined8 *)(lVar3 + 0x68) = uVar4;
      }
    }
    else {
      *(undefined4 *)(lVar3 + 0x28) = 1;
      uVar4 = QQuickShapeLinearGradient::x1(this);
      uVar5 = QQuickShapeLinearGradient::y1(this);
      *(undefined8 *)(lVar3 + 0x40) = uVar4;
      *(undefined8 *)(lVar3 + 0x48) = uVar5;
      uVar4 = QQuickShapeLinearGradient::x2(this);
      uVar5 = QQuickShapeLinearGradient::y2(this);
      *(undefined8 *)(lVar3 + 0x50) = uVar4;
      *(undefined8 *)(lVar3 + 0x58) = uVar5;
    }
  }
  *(uint *)(lVar3 + 0x90) = *(uint *)(lVar3 + 0x90) | 8;
  return;
}

