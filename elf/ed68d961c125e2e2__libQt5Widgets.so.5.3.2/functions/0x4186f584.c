// 功能：析构 QApplication 对象。
// 名称：~QApplication
// 地址：0x4186f584
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::~QApplication() */

QApplication * __thiscall QApplication::~QApplication(QApplication *this)

{
  QFont *pQVar1;
  QPalette *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  Node *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined ***)this = &PTR_metaObject_41a28434;
  qt_call_post_routines();
  QBasicTimer::stop();
  QBasicTimer::stop();
  piVar5 = QWidgetPrivate::mapper;
  QCoreApplicationPrivate::is_app_closing = 1;
  QCoreApplicationPrivate::is_app_running = 0;
  if (QWidgetPrivate::mapper != (int *)0x0) {
    iVar3 = FUN_4186e0b6(*QWidgetPrivate::mapper + 8);
    if (iVar3 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*piVar5);
    }
    operator_delete(piVar5);
  }
  piVar5 = QWidgetPrivate::allWidgets;
  QWidgetPrivate::mapper = (int *)0x0;
  if (QWidgetPrivate::allWidgets != (int *)0x0) {
    QWidgetPrivate::allWidgets = (int *)0x0;
    FUN_41873a18(&local_34,piVar5);
    while( true ) {
      if (local_34 == (Node *)*piVar5) break;
      if (*(int *)(*(int *)(*(int *)(local_34 + 8) + 4) + 8) == 0) {
        QWidget::destroy(SUB41(*(int *)(local_34 + 8),0),true);
      }
      local_34 = (Node *)QHashData::nextNode(local_34);
    }
    FUN_41873d10(piVar5);
    operator_delete(piVar5);
  }
  if (DAT_41a3a4e8 != (int *)0x0) {
    (**(code **)(*DAT_41a3a4e8 + 0x10))();
  }
  pQVar2 = QGuiApplicationPrivate::app_pal;
  DAT_41a3a4e8 = (int *)0x0;
  if (QGuiApplicationPrivate::app_pal != (QPalette *)0x0) {
    QPalette::~QPalette(QGuiApplicationPrivate::app_pal);
    operator_delete(pQVar2);
  }
  QGuiApplicationPrivate::app_pal = (QPalette *)0x0;
  FUN_4186eb24();
  pQVar2 = QApplicationPrivate::set_pal;
  if (QApplicationPrivate::set_pal != (QPalette *)0x0) {
    QPalette::~QPalette(QApplicationPrivate::set_pal);
    operator_delete(pQVar2);
  }
  QApplicationPrivate::set_pal = (QPalette *)0x0;
  puVar4 = (undefined4 *)FUN_4186eba8();
  local_34 = (Node *)*puVar4;
  *puVar4 = &QHashData::shared_null;
  FUN_41873cb0(&local_34);
  pQVar1 = QApplicationPrivate::sys_font;
  if (QApplicationPrivate::sys_font != (QFont *)0x0) {
    QFont::~QFont(QApplicationPrivate::sys_font);
    operator_delete(pQVar1);
  }
  pQVar1 = QApplicationPrivate::set_font;
  QApplicationPrivate::sys_font = (QFont *)0x0;
  if (QApplicationPrivate::set_font != (QFont *)0x0) {
    QFont::~QFont(QApplicationPrivate::set_font);
    operator_delete(pQVar1);
  }
  QApplicationPrivate::set_font = (QFont *)0x0;
  puVar4 = (undefined4 *)FUN_4186ec18();
  local_34 = (Node *)*puVar4;
  *puVar4 = &QHashData::shared_null;
  FUN_41873ce0(&local_34);
  if (QApplicationPrivate::app_style != (int *)0x0) {
    (**(code **)(*QApplicationPrivate::app_style + 0x10))();
  }
  QApplicationPrivate::app_style = (int *)0x0;
  if ((qt_is_gui_used != '\0') && (piVar5 = (int *)QDragManager::self(), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x10))();
  }
  QApplicationPrivate::cleanupMultitouch();
  FUN_41891986();
  if (QApplicationPrivate::widgetCount != '\0') {
    local_34 = (Node *)0x1;
    uStack_30 = 0x2ea;
    local_2c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qapplication.cpp";
    local_28 = "virtual QApplication::~QApplication()";
    local_24 = "default";
    QMessageLogger::debug
              ((char *)&local_34,"Widgets left: %i    Max widgets: %i \n",
               QWidgetPrivate::instanceCounter,QWidgetPrivate::maxInstances);
  }
  QGuiApplicationPrivate::obey_desktop_settings = 1;
  QApplicationPrivate::app_strut._0_4_ = 0;
  QApplicationPrivate::app_strut._4_4_ = 0;
  QApplicationPrivate::widgetCount = 0;
  QApplicationPrivate::enabledAnimations = 1;
  FUN_4198da58();
  QGuiApplication::~QGuiApplication((QGuiApplication *)this);
  return this;
}
