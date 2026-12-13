// 功能：功能未能确认；可见对 QPaintEngine::painter、memcpy 的调用。
// rea decompile_all
// name: QPaintEngineExPrivate::replayClipOperations
// address: 0x325478
// body: available
// range: 0x325478-0x32567b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineExPrivate::replayClipOperations() */

void __thiscall QPaintEngineExPrivate::replayClipOperations(QPaintEngineExPrivate *this)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  code *pcVar9;
  long lVar10;
  undefined4 *puVar11;
  QPaintEngine *this_00;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  undefined8 local_98;
  double *pdStack_90;
  undefined8 local_88;
  QTransform aQStack_58 [88];
  
  this_00 = *(QPaintEngine **)(this + 0x10);
  plVar3 = (long *)QPaintEngine::painter(this_00);
  if ((plVar3 != (long *)0x0) && (*plVar3 != 0)) {
    lVar10 = *(long *)(*plVar3 + 0x10);
    lVar5 = *(long *)(this_00 + 8) + -8;
    if (*(long *)(this_00 + 8) == 0) {
      lVar5 = 0;
    }
    memcpy(aQStack_58,(void *)(lVar5 + 0xd0),0x58);
    lVar10 = *(long *)(lVar10 + 0x70);
    lVar5 = *(long *)(lVar10 + 0x10);
    iVar1 = *(int *)(lVar10 + 4);
    for (puVar11 = (undefined4 *)(lVar10 + lVar5); lVar4 = *(long *)(this_00 + 8),
        puVar11 != (undefined4 *)(lVar10 + lVar5 + (long)iVar1 * 0xa8); puVar11 = puVar11 + 0x2a) {
      lVar6 = lVar4 + -8;
      if (lVar4 == 0) {
        lVar6 = 0;
      }
      cVar2 = QTransform::operator!=((QTransform *)(puVar11 + 2),(QTransform *)(lVar6 + 0xd0));
      if (cVar2 != '\0') {
        lVar4 = *(long *)(this_00 + 8) + -8;
        if (*(long *)(this_00 + 8) == 0) {
          lVar4 = 0;
        }
        QTransform::operator=((QTransform *)(lVar4 + 0xd0),(QTransform *)(puVar11 + 2));
        (**(code **)(*(long *)this_00 + 0x128))(this_00);
      }
      switch(*puVar11) {
      case 0:
        puVar7 = puVar11 + 0x1c;
        uVar8 = puVar11[0x18];
        pcVar9 = *(code **)(*(long *)this_00 + 0xe0);
        break;
      case 1:
        puVar7 = puVar11 + 0x1a;
        uVar8 = puVar11[0x18];
        pcVar9 = *(code **)(*(long *)this_00 + 0xe8);
        break;
      case 2:
        puVar7 = puVar11 + 0x1e;
        uVar8 = puVar11[0x18];
        pcVar9 = *(code **)(*(long *)this_00 + 0xd8);
        break;
      case 3:
        local_d8 = *(double *)(puVar11 + 0x22);
        dStack_d0 = *(double *)(puVar11 + 0x24);
        local_88 = 0x1100000004;
        local_98 = 0;
        local_c8 = local_d8 + *(double *)(puVar11 + 0x26);
        dStack_b0 = dStack_d0 + *(double *)(puVar11 + 0x28);
        dStack_c0 = dStack_d0;
        local_b8 = local_c8;
        local_a8 = local_d8;
        dStack_a0 = dStack_b0;
        pdStack_90 = &local_d8;
        (**(code **)(*(long *)this_00 + 0xd0))(this_00,(QVectorPath *)&local_98,puVar11[0x18]);
        QVectorPath::~QVectorPath((QVectorPath *)&local_98);
      default:
        goto switchD_0032557c_default;
      }
      (*pcVar9)(this_00,puVar7,uVar8);
switchD_0032557c_default:
    }
    lVar5 = lVar4 + -8;
    if (lVar4 == 0) {
      lVar5 = 0;
    }
    cVar2 = QTransform::operator!=(aQStack_58,(QTransform *)(lVar5 + 0xd0));
    if (cVar2 != '\0') {
      lVar5 = *(long *)(this_00 + 8) + -8;
      if (*(long *)(this_00 + 8) == 0) {
        lVar5 = 0;
      }
      QTransform::operator=((QTransform *)(lVar5 + 0xd0),aQStack_58);
      (**(code **)(*(long *)this_00 + 0x128))(this_00);
    }
  }
  return;
}

