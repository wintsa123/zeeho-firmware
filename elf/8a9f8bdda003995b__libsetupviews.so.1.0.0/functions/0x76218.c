// 功能：SetupWifiPage::setupSetFunc：显示加载遮罩并置自动加载，创建局部 QEventLoop 等待 exeFinished 信号退出，执行 setupFunc 后隐藏遮罩；返回 key 是否非 SetupWifiPassword。
// 名称：setupSetFunc
// 地址：0x76218
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::setupSetFunc(QString, QVariant, void*) */

byte SetupWifiPage::setupSetFunc(SetupWifiPage *param_1,QString *param_2,QVariant *param_3)

{
  byte bVar1;
  QEventLoop *this;
  RefCount *local_34;
  Connection aCStack_30 [16];

  ComLoading::setAutoLoading(SUB41(*(undefined4 *)(param_1 + 0x2c),0));
  QWidget::show();
  this = operator_new(8);
  QEventLoop::QEventLoop(this,(QObject *)0x0);
  QObject::connect(aCStack_30,*(undefined4 *)(param_1 + 0x38),"2exeFinished()",this,"1quit()",0);
  QMetaObject::Connection::~Connection(aCStack_30);
  local_34 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_34);
  QVariant::QVariant((QVariant *)aCStack_30,param_3);
  setupFunc(param_1,(QString *)&local_34,aCStack_30);
  QVariant::~QVariant((QVariant *)aCStack_30);
  QString::~QString((QString *)&local_34);
  QEventLoop::exec(this,0);
  ComLoading::setAutoLoading(SUB41(*(undefined4 *)(param_1 + 0x2c),0));
  QWidget::hide();
  (**(code **)(*(int *)this + 0x10))(this);
  bVar1 = operator==(param_2,(QString *)&SetupStrIdConst::SetupWifiPassword);
  return bVar1 ^ 1;
}
