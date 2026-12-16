// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QWidgetPrivate::init、QMetaObject::cast、QMessageLogger::fatal、FUN_4188b104、topData，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x41889e58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::init(QWidget*, QFlags<Qt::WindowType>) */

void __thiscall QWidgetPrivate::init(QWidgetPrivate *this,int param_1,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  QScreen *pQVar3;
  QEvent *pQVar4;
  int *piVar5;
  QWidget *pQVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QWidget *local_38;
  Data *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_38 = *(QWidget **)(this + 4);
  iVar2 = QMetaObject::cast((QObject *)&QApplication::staticMetaObject);
  if (iVar2 == 0) {
    local_34 = (Data *)0x1;
    local_30 = 0x451;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_28 = "void QWidgetPrivate::init(QWidget*, Qt::WindowFlags)";
    local_24 = "default";
    QMessageLogger::fatal((char *)&local_34,"QWidget: Cannot create a QWidget without QApplication")
    ;
  }
  if (allWidgets != 0) {
    FUN_4188b104(allWidgets,&local_38,(QFont *)&local_34);
  }
  if ((param_1 == 0) || (*(char *)(*(int *)(param_1 + 0x14) + 8) != '\x11')) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1;
    param_1 = 0;
  }
  *(QWidgetPrivate **)(local_38 + 0x14) = this + 0x94;
  if (iVar2 != 0) {
    topData(*(QWidgetPrivate **)(iVar2 + 4));
    pQVar3 = (QScreen *)QWidget::windowHandle(local_38);
    if (pQVar3 != (QScreen *)0x0) {
      QGuiApplication::screens();
      QWindow::setScreen(pQVar3);
      iVar2 = FUN_4186e0b6(local_34);
      if (iVar2 == 0) {
        QListData::dispose(local_34);
      }
    }
  }
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(uint *)(this + 0x9c) = param_3;
  *(uint *)(this + 0xa0) = *(uint *)(this + 0xa0) & 0xfff80000 | 0x3000;
  if ((param_3 & 0x200) != 0) {
    this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] | 0x80);
    QWidget::setAttribute(local_38,100,1);
  }
  QWidget::setAttribute(local_38,0x4c,1);
  adjustQuitOnCloseAttribute(this);
  QWidget::setAttribute(local_38,0x10,1);
  if (param_1 == 0) {
    *(undefined4 *)(this + 0xa4) = 0;
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this + 0xac) = 0x27f;
    uVar7 = 0x1df;
  }
  else {
    *(undefined4 *)(this + 0xa4) = 0;
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this + 0xac) = 99;
    uVar7 = 0x1d;
  }
  *(undefined4 *)(this + 0xb0) = uVar7;
  *(QWidget **)(this + 0x44) = local_38;
  *(QWidget **)(this + 0x48) = local_38;
  if ((param_3 & 0xff) == 0x11) {
    QWidget::create(local_38,0,true,true);
  }
  else if (param_1 == 0) {
    adjustFlags(this + 0x9c,local_38);
    resolveLayoutDirection();
    uVar7 = QWidget::palette(local_38);
    piVar5 = (int *)FUN_4188a9c6(uVar7,10);
    uVar1 = false;
    if ((*(uint *)(*(int *)(local_38 + 0x14) + 8) & 1) != 0) {
      if (*(int *)(*piVar5 + 4) == 0) {
        uVar1 = false;
      }
      else {
        uVar1 = QBrush::isOpaque();
      }
    }
    setOpaque(this,(bool)uVar1);
  }
  else {
    QWidget::setParent(local_38,param_1,*(undefined4 *)(this + 0x9c));
  }
  pQVar6 = local_38;
  if (local_38 != (QWidget *)0x0) {
    pQVar6 = local_38 + 8;
  }
  QFont::QFont((QFont *)&local_34,(QFont *)(this + 0xbc),(QPaintDevice *)pQVar6);
  uVar7 = *(undefined4 *)(this + 0xbc);
  *(Data **)(this + 0xbc) = local_34;
  uVar8 = *(undefined4 *)(this + 0xc0);
  *(undefined4 *)(this + 0xc0) = local_30;
  local_34 = (Data *)uVar7;
  local_30 = uVar8;
  QFont::~QFont((QFont *)&local_34);
  QWidget::setAttribute(local_38,0x22,1);
  QWidget::setAttribute(local_38,0x23,1);
  instanceCounter = instanceCounter + 1;
  if (maxInstances < instanceCounter) {
    maxInstances = instanceCounter;
  }
  if (QCoreApplicationPrivate::attribs << 0x1f < 0) {
    QWidget::create(local_38,0,true,true);
  }
  QEvent::QEvent((QEvent *)&local_34,0xf);
  QCoreApplication::sendEvent((QObject *)local_38,(QEvent *)&local_34);
  pQVar6 = local_38;
  pQVar4 = operator_new(0xc);
  QEvent::QEvent(pQVar4,0x4a);
  QCoreApplication::postEvent((QObject *)pQVar6,pQVar4,0);
  *(undefined4 *)(this + 0x60) = 0;
  QEvent::~QEvent((QEvent *)&local_34);
  return;
}
