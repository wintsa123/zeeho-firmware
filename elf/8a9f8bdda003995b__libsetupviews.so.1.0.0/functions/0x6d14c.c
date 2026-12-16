// 功能：SetupViewImpl::creatSetupView：按 SetupRootPage 创建设置根视图：参数 1 创建空 SetupView 并用系统视图矩形定位、连接 exitSetupSig/changeLayoutSig/refreshBarSig；参数 3 创建以 SetupSysLanguage 为数据项的根视图。
// 名称：creatSetupView
// 地址：0x6d14c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::creatSetupView(SetupRootPage) */

void __thiscall SetupViewImpl::creatSetupView(SetupViewImpl *this,int param_2)

{
  SetupSysLanguage *this_00;
  SetupView *pSVar1;
  QRect *pQVar2;
  SetupSysLanguage *local_20;
  undefined4 *local_1c;

  if (param_2 == 1) {
    local_20 = (SetupSysLanguage *)0x0;
    local_1c = (undefined4 *)0x0;
    pSVar1 = operator_new(0x50);
    SetupView::SetupView(pSVar1,this,0,(QSharedPointer<SetupItem> *)&local_20);
    *(SetupView **)(this + 0x1c) = pSVar1;
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
    pQVar2 = *(QRect **)(this + 0x1c);
    spappframework::UIManager::getSystemViewRect();
    QWidget::setGeometry(pQVar2);
    QObject::connect((QSharedPointer<SetupItem> *)&local_20,*(undefined4 *)(this + 0x1c),
                     "2exitSetupSig()",this,"2exitSetupSig()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QSharedPointer<SetupItem> *)&local_20,*(undefined4 *)(this + 0x1c),
                     "2changeLayoutSig()",this,"1changeLayout()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    QObject::connect((QSharedPointer<SetupItem> *)&local_20,*(undefined4 *)(this + 0x1c),
                     "2refreshBarSig()",this,"1refreshBar()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  else if (param_2 == 3) {
    this_00 = operator_new(0x14);
    SetupSysLanguage::SetupSysLanguage(this_00);
    local_20 = this_00;
    local_1c = operator_new(0x10);
    local_1c[3] = this_00;
    local_1c[2] = QtSharedPointer::
                  ExternalRefCountWithCustomDeleter<SetupItem,QtSharedPointer::NormalDeleter>::
                  deleter;
    *local_1c = 1;
    local_1c[1] = 1;
    pSVar1 = operator_new(0x50);
    SetupView::SetupView(pSVar1,this,0,(QSharedPointer<SetupItem> *)&local_20);
    *(SetupView **)(this + 0x1c) = pSVar1;
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
    pQVar2 = *(QRect **)(this + 0x1c);
    spappframework::UIManager::getSystemViewRect();
    QWidget::setGeometry(pQVar2);
  }
  return;
}
