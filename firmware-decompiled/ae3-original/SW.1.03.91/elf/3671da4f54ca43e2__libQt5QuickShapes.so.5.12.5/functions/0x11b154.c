// 功能：功能未能确认；可见对 QMetaObject::cast、QBrush::QBrush 的调用。
// rea decompile_all
// name: FUN_0011b154
// address: 0x11b154
// body: available
// range: 0x11b154-0x11b34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b154(long param_1)

{
  uint *puVar1;
  QQuickShapeLinearGradient *this;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 auStack_38 [56];
  
  puVar1 = (uint *)FUN_0011b870(param_1 + 0x18);
  this = (QQuickShapeLinearGradient *)
         QMetaObject::cast((QObject *)&QQuickShapeLinearGradient::staticMetaObject);
  if (this == (QQuickShapeLinearGradient *)0x0) {
    this = (QQuickShapeLinearGradient *)
           QMetaObject::cast((QObject *)&QQuickShapeRadialGradient::staticMetaObject);
    if (this == (QQuickShapeLinearGradient *)0x0) {
      this = (QQuickShapeLinearGradient *)
             QMetaObject::cast((QObject *)&QQuickShapeConicalGradient::staticMetaObject);
      if (this == (QQuickShapeLinearGradient *)0x0) {
        QBrush::QBrush((QBrush *)&local_40,puVar1 + 7,1);
        uVar2 = *(undefined8 *)(puVar1 + 0xc);
        *(undefined8 *)(puVar1 + 0xc) = local_40;
        local_40 = uVar2;
        QBrush::~QBrush((QBrush *)&local_40);
        goto LAB_0011b220;
      }
      dVar3 = (double)QQuickShapeConicalGradient::centerX((QQuickShapeConicalGradient *)this);
      dVar4 = (double)QQuickShapeConicalGradient::centerY((QQuickShapeConicalGradient *)this);
      dVar5 = (double)QQuickShapeConicalGradient::angle((QQuickShapeConicalGradient *)this);
      QConicalGradient::QConicalGradient((QConicalGradient *)&local_40,dVar3,dVar4,dVar5);
    }
    else {
      dVar3 = (double)QQuickShapeRadialGradient::centerX((QQuickShapeRadialGradient *)this);
      dVar4 = (double)QQuickShapeRadialGradient::centerY((QQuickShapeRadialGradient *)this);
      dVar5 = (double)QQuickShapeRadialGradient::centerRadius((QQuickShapeRadialGradient *)this);
      dVar6 = (double)QQuickShapeRadialGradient::focalX((QQuickShapeRadialGradient *)this);
      dVar7 = (double)QQuickShapeRadialGradient::focalY((QQuickShapeRadialGradient *)this);
      dVar8 = (double)QQuickShapeRadialGradient::focalRadius((QQuickShapeRadialGradient *)this);
      QRadialGradient::QRadialGradient
                ((QRadialGradient *)&local_40,dVar3,dVar4,dVar5,dVar6,dVar7,dVar8);
    }
  }
  else {
    dVar3 = (double)QQuickShapeLinearGradient::x1(this);
    dVar4 = (double)QQuickShapeLinearGradient::y1(this);
    dVar5 = (double)QQuickShapeLinearGradient::x2(this);
    dVar6 = (double)QQuickShapeLinearGradient::y2(this);
    QLinearGradient::QLinearGradient((QLinearGradient *)&local_40,dVar3,dVar4,dVar5,dVar6);
  }
  FUN_0011ad10((QLinearGradient *)&local_40,this);
  QBrush::QBrush((QBrush *)&local_48,(QGradient *)&local_40);
  uVar2 = *(undefined8 *)(puVar1 + 0xc);
  *(undefined8 *)(puVar1 + 0xc) = local_48;
  local_48 = uVar2;
  QBrush::~QBrush((QBrush *)&local_48);
  FUN_00119c38(auStack_38);
LAB_0011b220:
  *puVar1 = *puVar1 | 8;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
  return;
}

