// 功能：功能未能确认；可见对 QQuickPointerDevice::touchDevice、QQuickEventTouchPoint::QQuickEventTouchPoint 的调用。
// rea decompile_all
// name: QQuickPointerTouchEvent::reset
// address: 0x2a8ef8
// body: available
// range: 0x2a8ef8-0x2a941b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerTouchEvent::reset(QEvent*) */

QQuickPointerTouchEvent * __thiscall
QQuickPointerTouchEvent::reset(QQuickPointerTouchEvent *this,QEvent *param_1)

{
  QQuickPointerTouchEvent *pQVar1;
  void *__src;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  QQuickEventTouchPoint *this_00;
  undefined8 uVar7;
  undefined4 *puVar8;
  QQuickEventPoint *this_01;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *extraout_x1;
  QObject *pQVar12;
  undefined4 *extraout_x1_00;
  undefined4 *extraout_x1_01;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  TouchPoint *this_02;
  long lVar16;
  undefined1 auVar17 [16];
  undefined8 *local_40;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  undefined8 *local_28;
  undefined8 local_20;
  QObject *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(QEvent **)(this + 0x18) = param_1;
  if (param_1 != (QEvent *)0x0) {
    pQVar1 = this + 0x30;
    lVar6 = QQuickPointerDevice::touchDevice(*(QTouchDevice **)(param_1 + 0x30));
    *(long *)(this + 0x10) = lVar6;
    FUN_002aad3c(lVar6 + 0x28,0);
    iVar3 = *(int *)(*(long *)(param_1 + 0x40) + 0xc) - *(int *)(*(long *)(param_1 + 0x40) + 8);
    uVar2 = *(uint *)(*(long *)(this + 0x30) + 8);
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    if ((int)(uVar2 & 0x7fffffff) < iVar3) {
      FUN_002aa840(pQVar1,*(undefined4 *)(*(long *)(this + 0x30) + 4),iVar3,0);
    }
    auVar17 = FUN_00229bf8(*(undefined8 *)(this + 0x30));
    puVar11 = auVar17._8_8_;
    if (((auVar17._0_8_ & 0xff) == 0) &&
       (lVar6 = *(long *)(this + 0x30), auVar17 = FUN_002aa9b8(), puVar11 = auVar17._8_8_,
       lVar6 != auVar17._0_8_)) {
      puVar11 = *(undefined4 **)(this + 0x30);
      *(byte *)((long)puVar11 + 0xb) = *(byte *)((long)puVar11 + 0xb) | 0x80;
    }
    uVar15 = (ulong)*(uint *)(*(long *)(this + 0x30) + 4);
    uVar14 = -(ulong)(*(uint *)(*(long *)(this + 0x30) + 4) >> 0x1f) & 0xfffffff800000000 |
             uVar15 << 3;
    for (; (int)uVar15 < iVar3; uVar15 = (ulong)((int)uVar15 + 1)) {
      this_00 = operator_new(0xb8);
      QQuickEventTouchPoint::QQuickEventTouchPoint(this_00,this);
      cVar4 = FUN_00229bf8(*(undefined8 *)pQVar1);
      if (cVar4 != '\0') {
        uVar2 = *(uint *)(*(long *)pQVar1 + 8);
        if ((uVar2 & 0x7fffffff) == 0) {
          uVar7 = FUN_002aa9b8();
          *(undefined8 *)pQVar1 = uVar7;
        }
        else {
          FUN_002aa840(pQVar1,*(undefined4 *)(*(long *)pQVar1 + 4),uVar2 & 0x7fffffff,0);
        }
      }
      cVar4 = FUN_00229bf8(*(undefined8 *)pQVar1);
      if ((cVar4 != '\0') ||
         ((int)(*(uint *)(*(long *)pQVar1 + 8) & 0x7fffffff) <= *(int *)(*(long *)pQVar1 + 4))) {
        FUN_002aa840(pQVar1,*(int *)(*(long *)pQVar1 + 4),*(int *)(*(long *)pQVar1 + 4) + 1,8);
      }
      lVar16 = *(long *)pQVar1;
      lVar6 = uVar14 + *(long *)(lVar16 + 0x10);
      __src = (void *)(lVar16 + lVar6);
      memmove((void *)((long)__src + 8),__src,((long)*(int *)(lVar16 + 4) - ((long)uVar14 >> 3)) * 8
             );
      puVar11 = *(undefined4 **)pQVar1;
      *(QQuickEventTouchPoint **)(lVar16 + lVar6) = this_00;
      puVar11[1] = puVar11[1] + 1;
      uVar14 = uVar14 + 8;
    }
    if (iVar3 < 1) {
      local_40 = &QArrayData::shared_null;
    }
    else {
      local_40 = (undefined8 *)QArrayData::allocate(0x40,8,(long)iVar3,0);
      *(int *)((long)local_40 + 4) = iVar3;
      puVar11 = (undefined4 *)((long)local_40 + local_40[2] + (long)iVar3 * 0x40);
      for (puVar8 = (undefined4 *)((long)local_40 + local_40[2]); puVar8 != puVar11;
          puVar8 = puVar8 + 0x10) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          *(undefined8 *)(puVar8 + 2) = 0;
          *(undefined8 *)(puVar8 + 4) = 0;
          *(undefined8 *)(puVar8 + 6) = 0;
          *(undefined8 *)(puVar8 + 8) = 0;
          *(undefined8 *)(puVar8 + 10) = 0;
          *(undefined8 *)(puVar8 + 0xc) = 0;
          *(undefined8 **)(puVar8 + 0xe) = &QArrayData::shared_null;
        }
      }
      for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
        uVar5 = QTouchEvent::TouchPoint::id();
        auVar17 = (**(code **)(*(long *)this + 0xf8))(this,uVar5);
        puVar11 = auVar17._8_8_;
        this_01 = auVar17._0_8_;
        if (this_01 != (QQuickEventPoint *)0x0) {
          puVar11 = (undefined4 *)FUN_002a736c(&local_40,iVar13);
          *puVar11 = uVar5;
          lVar6 = FUN_002a736c(&local_40,iVar13);
          *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(this_01 + 0x80);
          lVar6 = FUN_002a736c(&local_40,iVar13);
          uVar7 = *(undefined8 *)(this_01 + 0x38);
          *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(this_01 + 0x30);
          *(undefined8 *)(lVar6 + 0x18) = uVar7;
          lVar6 = FUN_002a736c(&local_40,iVar13);
          uVar7 = *(undefined8 *)(this_01 + 0x48);
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(this_01 + 0x40);
          *(undefined8 *)(lVar6 + 0x28) = uVar7;
          lVar6 = FUN_002a736c(&local_40,iVar13);
          uVar7 = QQuickEventPoint::exclusiveGrabber(this_01);
          *(undefined8 *)(lVar6 + 0x30) = uVar7;
          lVar6 = FUN_002a736c(&local_40,iVar13);
          FUN_002aa054(&local_28,this_01 + 0x70);
          puVar9 = local_28;
          local_28 = &QArrayData::shared_null;
          local_20 = *(undefined8 *)(lVar6 + 0x38);
          *(undefined8 **)(lVar6 + 0x38) = puVar9;
          FUN_002a9f4c(&local_20);
          FUN_002a9f4c(&local_28);
          puVar11 = extraout_x1;
        }
      }
      for (uVar14 = 0; (int)uVar14 < iVar3; uVar14 = uVar14 + 1) {
        puVar9 = (undefined8 *)FUN_002a9e70(pQVar1,uVar14 & 0xffffffff);
        this_02 = (TouchPoint *)*puVar9;
        QQuickEventTouchPoint::reset
                  (this_02,*(long *)(param_1 + 0x40) + 0x10 +
                           ((long)*(int *)(*(long *)(param_1 + 0x40) + 8) + uVar14) * 8);
        puVar9 = local_40;
        lVar6 = local_40[2] + uVar14 * 0x40;
        pQVar12 = *(QObject **)((long)local_40 + lVar6 + 0x30);
        if (*(int *)(this_02 + 0x88) == 1) {
          if (pQVar12 != (QObject *)0x0) {
            local_20 = 2;
            pQStack_18 = (QObject *)0x0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::warning();
            uVar7 = FUN_00229d88(aQStack_38,"TouchPointPressed without previous release event");
            FUN_00229d3c(aQStack_30,uVar7);
            ::operator<<((QDebug *)&local_28,aQStack_30,this_02);
            QDebug::~QDebug((QDebug *)&local_28);
            QDebug::~QDebug(aQStack_30);
            QDebug::~QDebug(aQStack_38);
          }
          QQuickEventPoint::setGrabberItem((QQuickEventPoint *)this_02,(QQuickItem *)0x0);
          FUN_002aa758(this_02 + 0x70,0);
          puVar11 = extraout_x1_00;
        }
        else {
          uVar7 = *(undefined8 *)((long)local_40 + lVar6 + 0x18);
          uVar10 = *(undefined8 *)((long)local_40 + lVar6 + 8);
          *(undefined8 *)(this_02 + 0x30) = *(undefined8 *)((long)local_40 + lVar6 + 0x10);
          *(undefined8 *)(this_02 + 0x38) = uVar7;
          uVar7 = *(undefined8 *)((long)local_40 + lVar6 + 0x28);
          *(undefined8 *)(this_02 + 0x40) = *(undefined8 *)((long)local_40 + lVar6 + 0x20);
          *(undefined8 *)(this_02 + 0x48) = uVar7;
          *(undefined8 *)(this_02 + 0x80) = uVar10;
          if (pQVar12 == (QObject *)0x0) {
            local_20 = 0;
          }
          else {
            local_20 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar12);
          }
          pQStack_18 = pQVar12;
          FUN_002a9e10(this_02 + 0x60,&local_20);
          FUN_0023708c(&local_20);
          FUN_002375c8(this_02 + 0x60);
          lVar16 = FUN_002a9d40();
          this_02[0x8c] =
               (TouchPoint)
               ((byte)this_02[0x8c] & 0xfc | (byte)this_02[0x8c] & 1 | (lVar16 != 0) << 1);
          puVar11 = (undefined4 *)((long)puVar9 + lVar6 + 0x38);
          if (*(long *)((long)puVar9 + lVar6 + 0x38) != *(long *)(this_02 + 0x70)) {
            FUN_002aa054(&local_20);
            uVar7 = *(undefined8 *)(this_02 + 0x70);
            *(undefined8 *)(this_02 + 0x70) = local_20;
            local_20 = uVar7;
            FUN_002a9f4c(&local_20);
            puVar11 = extraout_x1_01;
          }
        }
      }
    }
    *(int *)(this + 0x28) = iVar3;
    cVar4 = FUN_00217750(local_40,puVar11);
    if (cVar4 == '\0') {
      FUN_002a6de4(local_40);
    }
  }
  return this;
}

