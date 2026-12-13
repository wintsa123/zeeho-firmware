// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_0010910c
// address: 0x10910c
// body: available
// range: 0x10910c-0x10934b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010910c(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  QSGOpacityNode *this;
  long lVar3;
  long lVar4;
  long *plVar5;
  QSGTransformNode *this_00;
  QSGTransformNode *pQVar6;
  int iVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined4 local_78;
  undefined8 local_74;
  undefined2 local_6c;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  local_48 = 0x3f800000;
  uStack_40 = 0;
  local_28 = 0;
  uStack_20 = 0x3f800000;
  iVar7 = 0;
  lVar8 = *(long *)(param_2 + 8);
  local_38 = 0x3f80000000000000;
  uStack_30 = 0;
  local_18 = 0;
  uStack_10 = 0x3f80000000000000;
  local_8 = 0;
  dVar9 = (double)QQuickItem::width();
  dVar10 = (double)QQuickItem::height();
  QMatrix4x4::translate((float)(dVar9 * 0.5),(float)(dVar10 * 0.5));
  QSGTransformNode::setMatrix((QMatrix4x4 *)(param_1 + 0x10));
  dVar10 = (double)QQuickItem::width();
  dVar9 = (double)QQuickItem::height();
  iVar1 = *(int *)(param_2 + 0x20);
  this_00 = *(QSGTransformNode **)(param_1 + 0x28);
  if (dVar10 < dVar9) {
    dVar9 = dVar10;
  }
  local_58 = dVar9 / 10.0;
  dVar10 = local_58 * 0.5;
  local_68 = (dVar9 - local_58 * 2.0) / 3.141592653589793;
  dStack_60 = local_68;
  dStack_50 = local_58;
  do {
    if (iVar1 <= iVar7) {
      while (this_00 != (QSGTransformNode *)0x0) {
        pQVar6 = *(QSGTransformNode **)(this_00 + 0x28);
        (**(code **)(*(long *)this_00 + 8))(this_00);
        this_00 = pQVar6;
      }
      return;
    }
    if (this_00 == (QSGTransformNode *)0x0) {
      this_00 = operator_new(0xd8);
      QSGTransformNode::QSGTransformNode(this_00);
      QSGNode::appendChildNode((QSGNode *)(param_1 + 0x10));
      this = operator_new(0x60);
      QSGOpacityNode::QSGOpacityNode(this);
      QSGNode::appendChildNode((QSGNode *)this_00);
      lVar3 = *(long *)(*(long *)(*(long *)(lVar8 + 0xc0) + 8) + 0x200);
      lVar4 = *(long *)(lVar3 + 0x10);
      if ((lVar4 == 0) || (*(int *)(lVar4 + 4) == 0)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x10932c);
        (*pcVar2)();
      }
      plVar5 = (long *)(**(code **)(**(long **)(lVar3 + 0x18) + 0x78))();
      (**(code **)(*plVar5 + 0x60))(plVar5,1);
      QSGNode::appendChildNode((QSGNode *)this);
    }
    iVar7 = iVar7 + 1;
    plVar5 = *(long **)(*(long *)(this_00 + 0x18) + 0x18);
    (**(code **)(*plVar5 + 0x28))(plVar5,&local_68);
    local_78 = *(undefined4 *)(param_2 + 0x28);
    local_74 = *(undefined8 *)(param_2 + 0x2c);
    local_6c = *(undefined2 *)(param_2 + 0x34);
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_78);
    (**(code **)(*plVar5 + 0x58))(dVar10,plVar5);
    (**(code **)(*plVar5 + 0x70))(plVar5);
    this_00 = *(QSGTransformNode **)(this_00 + 0x28);
  } while( true );
}

