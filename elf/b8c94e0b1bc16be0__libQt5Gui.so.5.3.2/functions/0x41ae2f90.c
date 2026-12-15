// 功能：实现 processWindowSystemEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processWindowSystemEvent、processGeometryChangeEvent、QMessageLogger::warning、FUN_41ad6b32、FUN_41ad6b0a，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，按多分支选择处理路径，读写参数对象字段。
// 名称：processWindowSystemEvent
// 地址：0x41ae2f90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processWindowSystemEvent(QWindowSystemInterfacePrivate::WindowSystemEvent*)
    */

void QGuiApplicationPrivate::processWindowSystemEvent(WindowSystemEvent *param_1)

{
  QObject *pQVar1;
  undefined4 *puVar2;
  QEvent *pQVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar1 = QCoreApplication::self;
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 < 0x22) {
    switch(uVar4) {
    case 2:
      processGeometryChangeEvent((GeometryChangeEvent *)param_1);
      break;
    default:
switchD_41ae2faa_caseD_3:
      local_24 = 1;
      uStack_20 = 0x673;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qguiapplication.cpp";
      local_18 =
      "static void QGuiApplicationPrivate::processWindowSystemEvent(QWindowSystemInterfacePrivate::WindowSystemEvent*)"
      ;
      local_14 = "default";
      QMessageLogger::warning();
      puVar2 = (undefined4 *)FUN_41ad6b32(auStack_28,"Unknown user input event type:");
      QTextStream::operator<<((QTextStream *)*puVar2,*(int *)(param_1 + 4));
      FUN_41ad6b0a(puVar2);
      FUN_41ad6ecc(auStack_28);
      break;
    case 5:
      processActivatedEvent((ActivatedWindowEvent *)param_1);
      break;
    case 6:
      processWindowStateChangedEvent((WindowStateChangedEvent *)param_1);
      break;
    case 0xc:
      reportScreenOrientationChange((ScreenOrientationEvent *)param_1);
      break;
    case 0xd:
      reportGeometryChange((ScreenGeometryEvent *)param_1);
      break;
    case 0xe:
      reportAvailableGeometryChange((ScreenAvailableGeometryEvent *)param_1);
      break;
    case 0xf:
      reportLogicalDotsPerInchChange((ScreenLogicalDotsPerInchEvent *)param_1);
      break;
    case 0x10:
      reportRefreshRateChange((ScreenRefreshRateEvent *)param_1);
      break;
    case 0x11:
      processThemeChanged((ThemeChangeEvent *)param_1);
      break;
    case 0x12:
      processExposeEvent((ExposeEvent *)param_1);
      break;
    case 0x19:
      setApplicationState(*(undefined4 *)(param_1 + 0xc));
      break;
    case 0x20:
      QWindowSystemInterface::deferredFlushWindowSystemEvents();
      break;
    case 0x21:
      processWindowScreenChangedEvent((WindowScreenChangedEvent *)param_1);
    }
  }
  else {
    switch(uVar4) {
    case 0x101:
      processCloseEvent((CloseEvent *)param_1);
      break;
    default:
      goto switchD_41ae2faa_caseD_3;
    case 0x103:
      processEnterEvent((EnterEvent *)param_1);
      break;
    case 0x104:
      processLeaveEvent((LeaveEvent *)param_1);
      break;
    case 0x107:
    case 0x108:
      processMouseEvent((MouseEvent *)param_1);
      break;
    case 0x109:
      processWheelEvent((WheelEvent *)param_1);
      break;
    case 0x10a:
      processKeyEvent((KeyEvent *)param_1);
      break;
    case 0x10b:
      processTouchEvent((TouchEvent *)param_1);
      break;
    case 0x113:
      processFileOpenEvent((FileOpenEvent *)param_1);
      break;
    case 0x114:
      processTabletEvent((TabletEvent *)param_1);
      break;
    case 0x115:
      processTabletEnterProximityEvent((TabletEnterProximityEvent *)param_1);
      break;
    case 0x116:
      processTabletLeaveProximityEvent((TabletLeaveProximityEvent *)param_1);
      break;
    case 0x117:
      processPlatformPanelEvent((PlatformPanelEvent *)param_1);
      break;
    case 0x119:
      pQVar3 = operator_new(0xc);
      QEvent::QEvent(pQVar3,0x7c);
      QCoreApplication::postEvent(pQVar1,pQVar3,0);
      break;
    case 0x11a:
      processGestureEvent((GestureEvent *)param_1);
    }
  }
  return;
}
