// 功能：功能未能确认；可见对 QByteArray::QByteArray、QQmlPrivate::qmlregister 的调用。
// rea decompile_all
// name: FUN_002d05b0
// address: 0x2d05b0
// body: available
// range: 0x2d05b0-0x2d1873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d05b0(void)

{
  char *pcVar1;
  long local_28;
  undefined1 auStack_20 [8];
  undefined *local_18;
  undefined4 local_10 [2];
  code *local_8;
  
  FUN_003ba9c4();
  QByteArray::QByteArray((QByteArray *)&local_28,"QtQuick",-1);
  local_10[0] = 0;
  pcVar1 = (char *)(local_28 + *(long *)(local_28 + 0x10));
  local_8 = FUN_002d02f8;
  QQmlPrivate::qmlregister(2,local_10);
  qmlRegisterModule(pcVar1,2,0xc);
  FUN_002df814(pcVar1,2,0,"AnimatedImage");
  FUN_002dfbe4(pcVar1,2,0,"BorderImage");
  FUN_002dfdc4(pcVar1,2,0,"Flickable");
  FUN_002e0574(pcVar1,2,0,"Flipable");
  FUN_002e0754(pcVar1,2,0,"FocusScope");
  FUN_002e0934(pcVar1,2,0,"Gradient");
  FUN_002e0cf4(pcVar1,2,0,"GradientStop");
  FUN_002e0ecc(pcVar1,2,0,"Column");
  FUN_002e129c(pcVar1,2,0,&DAT_003db945);
  FUN_002e166c(pcVar1,2,0,&DAT_003db94a);
  local_18 = &DAT_003da548;
  FUN_002eefb4(pcVar1,2,0,"Positioner",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002e1c28(pcVar1,2,0,&DAT_003db95a);
  FUN_002ef598(pcVar1,2,0,"GridView");
  FUN_002e1ff8(pcVar1,2,0,"Image");
  FUN_002e25b4(pcVar1,2,0,"Item");
  FUN_002efb90(pcVar1,2,0,"ListView");
  FUN_002e2f50(pcVar1,2,0,"ViewSection");
  FUN_002e3128(pcVar1,2,0,"Loader");
  FUN_002e3308(pcVar1,2,0,"MouseArea");
  FUN_002e3ab4(pcVar1,2,0,&DAT_003db97c);
  FUN_002e3c94(pcVar1,2,0,"PathAttribute");
  FUN_002e3e6c(pcVar1,2,0,"PathCubic");
  FUN_002e4044(pcVar1,2,0,"PathLine");
  FUN_002e421c(pcVar1,2,0,"PathPercent");
  FUN_002e43f4(pcVar1,2,0,"PathQuad");
  FUN_002e45d0("QtQuick",2,0,"PathCurve");
  FUN_002e47a8("QtQuick",2,0,"PathArc");
  FUN_002e4b68("QtQuick",2,0,"PathSvg");
  FUN_002f038c(pcVar1,2,0,"PathView");
  FUN_002e4d40(pcVar1,2,0,"Rectangle");
  FUN_002e4f20(pcVar1,2,0,"Repeater");
  FUN_002e5100(pcVar1,2,0,"Translate");
  FUN_002e52d8(pcVar1,2,0,"Rotation");
  FUN_002e559c(pcVar1,2,0,"Scale");
  FUN_002e5860(pcVar1,2,3,"Matrix4x4");
  FUN_002e5b24(pcVar1,2,0,"Text");
  FUN_002e68a4(pcVar1,2,0,"TextEdit");
  FUN_002e6a84(pcVar1,2,1,"TextEdit");
  FUN_002e7620(pcVar1,2,0,"TextInput");
  FUN_002e7800(pcVar1,2,2,"TextInput");
  FUN_002e79f0(pcVar1,2,4,"TextInput");
  FUN_002e81b0();
  FUN_002e8430();
  FUN_002e85cc();
  FUN_002e8768();
  FUN_002e8904();
  FUN_002e8c80();
  FUN_002e8e1c();
  FUN_002e8fb8();
  FUN_002e9154();
  FUN_002e92f0();
  FUN_002e948c();
  FUN_002e9628();
  FUN_002e97c4();
  FUN_002e9960();
  FUN_002d6b34("QQuickAnchorLine",0,1);
  FUN_002e9afc();
  QMetaObject::tr((char *)&QQuickKeyNavigationAttached::staticMetaObject,
                  "KeyNavigation is only available via attached properties",0);
  FUN_002f0784(pcVar1,2,0,"KeyNavigation",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr((char *)&PTR_staticMetaObject_004304c0,
                  "Keys is only available via attached properties",0);
  FUN_002f095c(pcVar1,2,0,&DAT_003dba89,&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr((char *)&PTR_staticMetaObject_00430460,
                  "LayoutMirroring is only available via attached properties",0);
  FUN_002f0b34(pcVar1,2,0,"LayoutMirroring",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr((char *)&PTR_staticMetaObject_0043c5f8,
                  "ViewTransition is only available via attached properties",0);
  FUN_002f0d0c(pcVar1,2,0,"ViewTransition",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002e9c98(pcVar1,2,0,"PinchArea");
  FUN_002ea064(pcVar1,2,0,"Pinch");
  FUN_002ea23c();
  FUN_002f1de8("QtQuick",2,0,"ShaderEffectSource");
  QMetaObject::tr((char *)&QQuickShaderEffectMesh::staticMetaObject,
                  "Cannot create instance of abstract class ShaderEffectMesh.",0);
  FUN_002ea3d8("QtQuick",2,0,"ShaderEffectMesh",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002ea694("QtQuick",2,0,"GridMesh");
  FUN_002f2494("QtQuick",2,0,"ShaderEffect");
  QMetaObject::tr((char *)&QQuickPaintedItem::staticMetaObject,
                  "Cannot create instance of abstract class PaintedItem",0);
  FUN_002ea958("QtQuick",2,0,"PaintedItem",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002eac1c("QtQuick",2,0,"Canvas");
  FUN_002eadfc("QtQuick",2,0,"Sprite");
  FUN_002f2994("QtQuick",2,0,"AnimatedSprite");
  FUN_002eb0c0("QtQuick",2,0,"SpriteSequence");
  FUN_002eb38c(pcVar1,2,0,"ParentChange");
  FUN_002eb564(pcVar1,2,0,"AnchorChanges");
  FUN_002eb73c();
  FUN_002eb8d8(pcVar1,2,0,"AnchorAnimation");
  FUN_002ebab8(pcVar1,2,0,"ParentAnimation");
  FUN_002ebc98("QtQuick",2,0,"PathAnimation");
  FUN_002ebe78("QtQuick",2,0,"PathInterpolator");
  FUN_002ec050("QtQuick",2,0,"DropArea");
  FUN_002ec230();
  FUN_002ec3cc();
  QMetaObject::tr((char *)&PTR_staticMetaObject_0043a100,
                  "Drag is only available via attached properties",0);
  FUN_002f0ee4("QtQuick",2,0,&DAT_003dbc80,&local_18);
  FUN_0021a56c(&local_18);
  FUN_002ec64c("QtQuick",2,0,"MultiPointTouchArea");
  FUN_002ec830("QtQuick",2,0,"TouchPoint");
  QMetaObject::tr((char *)&QQuickMouseEvent::staticMetaObject,
                  "GestureEvent is only available in the context of handling the gestureStarted signal from MultiPointTouchArea"
                  ,0);
  FUN_002eca08(pcVar1,2,0,"GestureEvent",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr((char *)&QQuickAccessibleAttached::staticMetaObject,
                  "Accessible is only available via attached properties",0);
  FUN_002f10c8("QtQuick",2,0,"Accessible",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002e2794(pcVar1,2,1,"Item");
  FUN_002e184c(pcVar1,2,1,&DAT_003db94a);
  QMetaObject::tr((char *)&QQuickItemView::staticMetaObject,"ItemView is an abstract base class",0);
  FUN_002f2e98(pcVar1,2,1,"ItemView",auStack_20);
  FUN_002f3074(pcVar1,2,3,"ItemView",auStack_20);
  FUN_002efd84(pcVar1,2,1,"ListView");
  FUN_002ef78c(pcVar1,2,1,"GridView");
  FUN_002e6a84(pcVar1,2,1,"TextEdit");
  FUN_002e5d04(pcVar1,2,2,"Text");
  FUN_002e6c70(pcVar1,2,2,"TextEdit");
  FUN_002e5ef4(pcVar1,2,3,"Text");
  FUN_002e6e60(pcVar1,2,3,"TextEdit");
  FUN_002e21d8(pcVar1,2,3,"Image");
  FUN_002e2980(pcVar1,2,4,"Item");
  FUN_002eff84(pcVar1,2,4,"ListView");
  FUN_002e34e8(pcVar1,2,4,"MouseArea");
  FUN_002f268c(pcVar1,2,4,"ShaderEffect");
  QMetaObject::tr((char *)&PTR_staticMetaObject_004401c0,
                  "OpenGLInfo is only available via attached properties",0);
  FUN_002f12a0(pcVar1,2,4,"OpenGLInfo",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002e9e78(pcVar1,2,5,"PinchArea");
  FUN_002e23c4(pcVar1,2,5,"Image");
  FUN_002e36d4(pcVar1,2,5,"MouseArea");
  FUN_002e60e4(pcVar1,2,6,"Text");
  FUN_002e7050(pcVar1,2,6,"TextEdit");
  FUN_002e7be0(pcVar1,2,6,"TextInput");
  local_18 = &DAT_003da600;
  FUN_002ef1a0(pcVar1,2,6,"Positioner",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002e10ac(pcVar1,2,6,"Column");
  FUN_002e1e08(pcVar1,2,6,&DAT_003db95a);
  FUN_002e1a38(pcVar1,2,6,&DAT_003db94a);
  FUN_002e147c(pcVar1,2,6,&DAT_003db945);
  QMetaObject::tr((char *)&PTR_staticMetaObject_00430490,
                  "EnterKey is only available via attached properties",0);
  FUN_002f1568(pcVar1,2,6,"EnterKey",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002f1fc4(pcVar1,2,6,"ShaderEffectSource");
  FUN_002e2b70(pcVar1,2,7,"Item");
  FUN_002f0188(pcVar1,2,7,"ListView");
  FUN_002ef98c(pcVar1,2,7,"GridView");
  FUN_002e7dd0(pcVar1,2,7,"TextInput");
  FUN_002e7240(pcVar1,2,7,"TextEdit");
  FUN_002f0580(pcVar1,2,7,"PathView");
  FUN_002f3254(pcVar1,2,7,"ItemView",auStack_20);
  QMetaObject::tr((char *)&QQuickMouseEvent::staticMetaObject,
                  "MouseEvent is only available within handlers in MouseArea",0);
  FUN_002e8aa0(pcVar1,2,7,0,&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr((char *)&PTR_staticMetaObject_0043b3e8,
                  "GraphicsInfo is only available via attached properties",0);
  FUN_002f1750(pcVar1,2,8,"GraphicsInfo",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002ecbd8("QtQuick",2,8,"BorderImageMesh");
  FUN_002dffa4(pcVar1,2,9,"Flickable");
  FUN_002e38c4(pcVar1,2,9,"MouseArea");
  FUN_002e4980(pcVar1,2,9,"PathArc");
  FUN_002ece9c(pcVar1,2,9,"PathMove");
  FUN_002e62d4(pcVar1,2,9,"Text");
  FUN_002e7fc0(pcVar1,2,9,"TextInput");
  FUN_002ec830(pcVar1,2,9,"TouchPoint");
  QMetaObject::normalizedType("QPointingDeviceUniqueId");
  FUN_002f3434(&local_18,0,1);
  FUN_0021778c(&local_18);
  QMetaObject::tr((char *)&PTR_staticMetaObject_0043a800,
                  "PointingDeviceUniqueId is only available via read-only properties",0);
  FUN_002ed074(pcVar1,2,9,"PointingDeviceUniqueId",&local_18);
  FUN_0021a56c(&local_18);
  local_18 = &DAT_003da6b8;
  FUN_002ef39c(pcVar1,2,9,"Positioner",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002f21a8(pcVar1,2,9,"ShaderEffectSource");
  FUN_002e0194(pcVar1,2,10,"Flickable");
  FUN_002e7430(pcVar1,2,10,"TextEdit");
  FUN_002e64c4(pcVar1,2,10,"Text");
  FUN_002ed244(pcVar1,2,0xb,"PathAngleArc");
  FUN_002df9f4(pcVar1,2,0xb,"AnimatedImage");
  FUN_002e2d60(pcVar1,2,0xb,"Item");
  FUN_002e0384(pcVar1,2,0xc,"Flickable");
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "PointerEvent is only available as a parameter of several signals in PointerHandler"
                  ,0);
  FUN_002ed41c(pcVar1,2,0xc,"PointerEvent",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "PointerMouseEvent is only available as a parameter of several signals in PointerHandler"
                  ,0);
  FUN_002ed5ec(pcVar1,2,0xc,"PointerMouseEvent",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "PointerTouchEvent is only available as a parameter of several signals in PointerHandler"
                  ,0);
  FUN_002ed8a8(pcVar1,2,0xc,"PointerTouchEvent",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "EventPoint is only available as a member of PointerEvent",0);
  FUN_002edb64(pcVar1,2,0xc,"EventPoint",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "EventTouchPoint is only available as a member of PointerEvent",0);
  FUN_002ede20(pcVar1,2,0xc,"EventTouchPoint",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,
                  "PointerDevice is only available as a property of PointerEvent",0);
  FUN_002ee0dc(pcVar1,2,0xc,"PointerDevice",&local_18);
  FUN_0021a56c(&local_18);
  QMetaObject::tr(QQuickPointerHandler::staticMetaObject,"PointerHandler is an abstract base class",
                  0);
  FUN_002ee2ac(pcVar1,2,0xc,"PointerHandler",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002ee484(pcVar1,2,0xc,"PointHandler");
  FUN_002ee664(pcVar1,2,0xc,"DragHandler");
  QMetaObject::tr((char *)&PTR_PTR_00442dc0,
                  "DragAxis is only available as a grouped property of DragHandler",0);
  FUN_002ee844(pcVar1,2,0xc,"DragAxis",&local_18);
  FUN_0021a56c(&local_18);
  FUN_002eea14(pcVar1,2,0xc,"HoverHandler");
  FUN_002eebf4(pcVar1,2,0xc,"PinchHandler");
  FUN_002eedd4(pcVar1,2,0xc,"TapHandler");
  FUN_002d6c00();
  FUN_002f2b8c("QtQuick",2,0xc,"AnimatedSprite");
  FUN_002e0b0c(pcVar1,2,0xc,"Gradient");
  FUN_002e0384(pcVar1,2,0xc,"Flickable");
  FUN_002e66b4(pcVar1,2,0xc,"Text");
  FUN_002f1a18(pcVar1,2,0xc,"TableView");
  FUN_0021a56c(auStack_20);
  FUN_0021778c(&local_28);
  return;
}

