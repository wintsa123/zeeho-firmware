// 功能：功能未能确认；可见对 QQuickRenderControl::renderWindowFor、QObject::connect 的调用。
// rea decompile_all
// name: FUN_0011e6b0
// address: 0x11e6b0
// body: available
// range: 0x11e6b0-0x11eab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e6b0(long param_1,double *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  QQuickWindow *pQVar5;
  QWindow *pQVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  QRectF *pQVar10;
  void *pvVar11;
  undefined8 uVar12;
  long *plVar13;
  code *pcVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  int local_68 [3];
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    FUN_0011dc88(param_1,1);
    lVar4 = FUN_0011e5c4(param_1,param_3);
    pQVar5 = (QQuickWindow *)FUN_0011dbfc(param_1);
    local_68[0] = 0;
    local_68[1] = 0;
    pQVar6 = (QWindow *)QQuickRenderControl::renderWindowFor(pQVar5,(QPoint *)local_68);
    if (pQVar6 == (QWindow *)0x0) {
      pQVar6 = (QWindow *)pQVar5;
    }
    if (*(long *)(param_1 + 0x48) == 0) {
      pvVar11 = operator_new(0x88);
      FUN_00121b44(pvVar11,param_1);
      *(void **)(param_1 + 0x80) = pvVar11;
      lVar7 = FUN_00121aa8(param_1);
      if (lVar7 == 0) {
        FUN_00121f84(*(undefined8 *)(param_1 + 0x80),pQVar6,pQVar5);
      }
      else {
        plVar13 = *(long **)(param_1 + 0x80);
        pcVar14 = *(code **)(*plVar13 + 0x118);
        uVar9 = FUN_00121aa8(param_1);
        (*pcVar14)(plVar13,uVar9);
      }
      FUN_00122420(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
      uVar9 = *(undefined8 *)(param_1 + 0x80);
      if (lVar4 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_00121aa8(lVar4);
      }
      FUN_00121b94(uVar9,uVar12);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x80),
                       "2visibleChanged(bool)",param_1,"1windowVisibleChanged(bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x80),"2geometryChanged()",
                       param_1,"2__popupGeometryChanged()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x80),
                       "2willBeDeletedLater()",param_1,"1clearPopupWindow()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      QWindow::setPosition
                ((int)*(undefined8 *)(param_1 + 0x80),
                 (int)(*param_2 + *(double *)(param_1 + 0x98) + (double)local_68[0]));
      FUN_0012d7ec(param_1);
      (**(code **)(**(long **)(param_1 + 0x80) + 0x120))();
    }
    else {
      lVar7 = FUN_0011f41c((Connection *)(param_1 + 0xc0));
      if (lVar7 != -1) {
        QObject::disconnect((Connection *)(param_1 + 0xc0));
      }
      local_28 = 0;
      local_40 = QWindow::visibleChanged;
      uStack_38 = 0;
      local_30 = FUN_0011d808;
      puVar8 = operator_new(0x20);
      *puVar8 = 1;
      *(undefined1 **)(puVar8 + 2) = &LAB_0011f350;
      *(code **)(puVar8 + 4) = local_30;
      *(undefined8 *)(puVar8 + 6) = local_28;
      QObject::connectImpl
                ((Connection *)&local_20,pQVar6,&local_40,param_1,&local_30,puVar8,0x80,0,
                 &QWindow::staticMetaObject);
      uVar9 = *(undefined8 *)(param_1 + 0xc0);
      *(double *)(param_1 + 0xc0) = local_20;
      local_20 = (double)uVar9;
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      dVar18 = param_2[2];
      dVar17 = param_2[3];
      local_18 = *(double *)(param_1 + 0xa0) + param_2[1];
      dVar16 = *(double *)(param_1 + 0x98) + *param_2;
      local_20 = dVar16;
      local_10 = dVar18;
      local_8 = dVar17;
      lVar7 = FUN_00121aa8(param_1);
      if (lVar7 != 0) {
        iVar1 = QGuiApplication::layoutDirection();
        if (iVar1 == 1) {
          iVar1 = *(int *)(param_1 + 0x78);
          dVar15 = (double)QQuickItem::width();
          if (dVar15 <= (double)iVar1) {
            dVar15 = (double)iVar1;
          }
          dVar16 = param_2[2];
          local_20 = (dVar15 - *param_2) - dVar16;
        }
        pQVar10 = (QRectF *)FUN_00121aa8(param_1);
        local_20 = (double)QQuickItem::mapRectToScene(pQVar10);
        local_18 = dVar16;
        local_10 = dVar17;
        local_8 = dVar18;
      }
      local_20 = local_20 + (double)local_68[0];
      local_18 = local_18 + (double)local_68[1];
      (**(code **)(**(long **)(param_1 + 0x48) + 200))(*(long **)(param_1 + 0x48),param_4);
      dVar16 = local_20;
      plVar13 = *(long **)(param_1 + 0x48);
      pcVar14 = *(code **)(*plVar13 + 0xd0);
      uVar2 = FUN_0011f3e0(local_20);
      dVar17 = local_18;
      uVar3 = FUN_0011f3e0(local_18);
      iVar1 = FUN_0011f3e0(dVar16 + local_10);
      iStack_44 = FUN_0011f3e0(dVar17 + local_8);
      iStack_44 = iStack_44 + -1;
      local_50 = uVar2;
      uStack_4c = uVar3;
      local_48 = iVar1 + -1;
      uVar9 = QHighDpiScaling::scaleAndOrigin(pQVar6,(QPoint *)0x0);
      auVar19 = FUN_0011f4b4(uVar9,&local_50);
      local_68[2] = auVar19._0_4_;
      uStack_5c = auVar19._4_4_;
      local_58 = auVar19._8_4_;
      uStack_54 = auVar19._12_4_;
      if (lVar4 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined8 *)(lVar4 + 0x28);
      }
      (*pcVar14)(plVar13,pQVar6,local_68 + 2,uVar9);
    }
  }
  else {
    FUN_0011dcc8();
  }
  return;
}

