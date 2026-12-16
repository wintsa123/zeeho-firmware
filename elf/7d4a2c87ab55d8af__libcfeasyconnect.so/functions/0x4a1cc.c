// 功能：构造 ClusterView 对象。
// 名称：ClusterView
// 地址：0x4a1cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::ClusterView(QWidget*) */

ClusterView * __thiscall ClusterView::ClusterView(ClusterView *this,QWidget *param_1)

{
  QDebug *pQVar1;
  MyCluster *this_00;
  QPalette aQStack_44 [8];
  QDebug aQStack_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::QString((QString *)&local_2c,"CFEC");
  BaseView::BaseView((BaseView *)this,(QString *)&local_2c,param_1);
  QString::~QString((QString *)&local_2c);
  *(undefined ***)this = &PTR_metaObject_000cc278;
  *(undefined ***)(this + 8) = &PTR__ClusterView_000cc348;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  local_2c = 1;
  uStack_28 = 0x14;
  local_24 = "clusterview/clusterview.cpp";
  local_20 = "ClusterView::ClusterView(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[sw_version]");
  QDebug::operator<<(pQVar1,"SW.0x.01.82");
  QDebug::~QDebug(aQStack_3c);
  QWidget::setWindowFlags(this,0x800);
  QColor::QColor((QColor *)aQStack_3c,10);
  QColor::QColor((QColor *)&local_2c,2);
  QPalette::QPalette(aQStack_44,(QColor *)aQStack_3c,(QColor *)&local_2c);
  QWidget::setPalette((QPalette *)this);
  QPalette::~QPalette(aQStack_44);
  QWidget::setAutoFillBackground(SUB41(this,0));
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry((QRect *)this);
  initModule(this);
  this_00 = operator_new(0x264);
  MyCluster::MyCluster(this_00,(QWidget *)this);
  *(MyCluster **)(this + 0x24) = this_00;
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry(*(QRect **)(this + 0x24));
  BaseWidget::initWidget(*(BaseWidget **)(this + 0x24));
  return this;
}
