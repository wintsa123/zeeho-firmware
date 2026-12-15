// 功能：功能未能确认；可见对 QElapsedTimer::start、returnToBounds 的调用。
// rea decompile_all
// name: QQuickFlickable::wheelEvent
// address: 0x328e58
// body: available
// range: 0x328e58-0x32929f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::wheelEvent(QWheelEvent*) */

void __thiscall QQuickFlickable::wheelEvent(QQuickFlickable *this,QWheelEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  float local_8;
  float local_4;
  
  lVar6 = *(long *)(this + 8);
  if ((*(byte *)(lVar6 + 0x400) >> 5 & 1) == 0) goto LAB_00328e88;
  param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] & 0xfb);
  lVar5 = FUN_00324cb4(lVar6);
  switch((byte)param_1[0x5c] >> 5) {
  case 0:
  case 2:
    if ((*(byte *)(lVar6 + 0x400) >> 4 & 1) != 0) {
      *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) | 8;
    }
    break;
  case 1:
    *(undefined8 *)(lVar6 + 0x1d0) = 0;
    *(undefined8 *)(lVar6 + 0x2e0) = 0;
    *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) | 0x10;
    *(undefined8 *)(lVar6 + 0x448) = 0;
    QElapsedTimer::start();
    FUN_00324d68(lVar6,lVar5,param_1 + 0x20);
    break;
  case 3:
    *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) & 0xe7;
    FUN_00325d14(lVar6);
    param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] | 4);
    returnToBounds(this);
    *(undefined8 *)(lVar6 + 0x418) = 0xffffffffffffffff;
    *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) & 0xfb;
    cVar4 = FUN_0023abf0(lVar6 + 0x490);
    if (cVar4 != '\0') {
      return;
    }
    cVar4 = FUN_0023abf0(lVar6 + 0x370);
    if (cVar4 == '\0') {
      movementEnding(this,true,true);
      return;
    }
    return;
  case 4:
    *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) & 0xe7;
    FUN_00325d14(lVar6);
    param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] | 4);
    *(undefined8 *)(lVar6 + 0x418) = 0xffffffffffffffff;
  }
  if (((byte)param_1[0x5c] & 0xc) == 0) {
LAB_00329014:
    iVar1 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x4c);
    cVar4 = yflick(this);
    if ((cVar4 != '\0') && (iVar2 != 0)) {
      if (iVar2 < 1) {
        dVar7 = (double)contentY(this);
        dVar8 = (double)(**(code **)(*(long *)this + 0x1a0))(this);
        if (dVar7 < -dVar8) {
          dVar8 = (double)(iVar2 << 1) - *(double *)(lVar6 + 0x348);
          dVar7 = -(*(double *)(lVar6 + 0x458) * 0.25);
          if (dVar8 < dVar7) {
            dVar7 = dVar8;
          }
          *(double *)(lVar6 + 0x2e0) = dVar7;
          goto LAB_00329084;
        }
      }
      else {
        dVar7 = (double)contentY(this);
        dVar8 = (double)(**(code **)(*(long *)this + 400))(this);
        if (-dVar8 < dVar7) {
          dVar7 = (double)(iVar2 << 1) - *(double *)(lVar6 + 0x348);
          dVar8 = *(double *)(lVar6 + 0x458) * 0.25;
          if (dVar7 < dVar8) {
            dVar7 = dVar8;
          }
          *(double *)(lVar6 + 0x2e0) = dVar7;
LAB_00329084:
          FUN_003245f4(*(undefined8 *)(lVar6 + 0x2e0),lVar6);
          FUN_0032506c(lVar6,0,1);
          if (*(char *)(lVar6 + 0x368) < '\0') {
            *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) | 2;
            movementStarting(this);
          }
          param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] | 4);
        }
      }
    }
    cVar4 = xflick(this);
    if ((cVar4 != '\0') && (iVar1 != 0)) {
      if (iVar1 < 1) {
        dVar7 = (double)contentX(this);
        dVar8 = (double)(**(code **)(*(long *)this + 0x198))(this);
        if (dVar7 < -dVar8) {
          dVar8 = (double)(iVar1 << 1) - *(double *)(lVar6 + 0x238);
          dVar7 = -(*(double *)(lVar6 + 0x458) * 0.25);
          if (dVar8 < dVar7) {
            dVar7 = dVar8;
          }
          *(double *)(lVar6 + 0x1d0) = dVar7;
          goto LAB_00329134;
        }
      }
      else {
        dVar7 = (double)contentX(this);
        dVar8 = (double)(**(code **)(*(long *)this + 0x188))(this);
        if (-dVar8 < dVar7) {
          dVar7 = (double)(iVar1 << 1) - *(double *)(lVar6 + 0x238);
          dVar8 = *(double *)(lVar6 + 0x458) * 0.25;
          if (dVar7 < dVar8) {
            dVar7 = dVar8;
          }
          *(double *)(lVar6 + 0x1d0) = dVar7;
LAB_00329134:
          FUN_00324560(*(undefined8 *)(lVar6 + 0x1d0),lVar6);
          FUN_0032506c(lVar6,1,0);
          if (*(char *)(lVar6 + 600) < '\0') {
            *(byte *)(lVar6 + 0x400) = *(byte *)(lVar6 + 0x400) | 1;
            movementStarting(this);
          }
          goto LAB_0032916c;
        }
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = *(int *)(param_1 + 0x44);
    if ((iVar1 == 0) && (iVar2 == 0)) goto LAB_00329014;
    dVar7 = (double)(lVar5 - *(long *)(lVar6 + 0x418)) / 1000.0;
    if (dVar7 <= 0.0) {
      *(long *)(lVar6 + 0x418) = lVar5;
      return;
    }
    *(long *)(lVar6 + 0x418) = lVar5;
    local_8 = (float)((double)iVar1 / dVar7);
    local_4 = (float)((double)iVar2 / dVar7);
    uVar3 = *(undefined2 *)(param_1 + 0x10);
    *(float *)(lVar6 + 0x448) = *(float *)(lVar6 + 0x448) + (float)iVar1;
    *(float *)(lVar6 + 0x44c) = *(float *)(lVar6 + 0x44c) + (float)iVar2;
    FUN_00326170(lVar6,lVar5,uVar3,param_1 + 0x20,lVar6 + 0x448,1,
                 *(byte *)(lVar6 + 0x400) >> 4 & 1 ^ 1,1,&local_8);
LAB_0032916c:
    param_1[0x12] = (QWheelEvent)((byte)param_1[0x12] | 4);
  }
  if (((byte)param_1[0x12] >> 2 & 1) != 0) {
    return;
  }
LAB_00328e88:
  QQuickItem::wheelEvent((QQuickItem *)this,param_1);
  return;
}

