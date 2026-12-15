// 功能：构造 FnClickDialog 对象。
// 名称：FnClickDialog
// 地址：0x10e9d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::FnClickDialog(QWidget*) */

FnClickDialog * __thiscall FnClickDialog::FnClickDialog(FnClickDialog *this,QWidget *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  QLabel *pQVar3;
  QProgressBar *this_00;
  QTimer *this_01;
  QString *pQVar4;
  QPixmap *pQVar5;
  FnClickDialog *pFVar6;
  QFont *this_02;
  int iVar7;
  code *pcVar8;
  QString aQStack_5c [4];
  int *local_58;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  QString local_48 [8];
  QString *local_40;
  int local_3c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  this_02 = (QFont *)(this + 0x48);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_metaObject_0212a6cc;
  *(undefined **)(this + 8) = &DAT_0212a79c;
  *(undefined2 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x24) = 8;
  *(undefined4 *)(this + 0x28) = 0x82;
  *(undefined4 *)(this + 0x2c) = 8;
  *(undefined4 *)(this + 0x30) = 8;
  *(undefined4 *)(this + 0x34) = 8;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x50;
  *(undefined4 *)(this + 0x40) = 0x50;
  QFont::QFont(this_02);
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 1;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x94] = (FnClickDialog)0x0;
  QWidget::setGeometry((int)this,0,0,800);
  uVar2 = Api_BtPhone::getInstance();
  *(undefined4 *)(this + 0x20) = uVar2;
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi 3.0");
  QFont::setFamily((QString *)this_02);
  QString::~QString((QString *)&local_40);
  pQVar3 = operator_new(0x18);
  QLabel::QLabel(pQVar3,this,0);
  *(QLabel **)(this + 0x50) = pQVar3;
  QWidget::setGeometry((int)pQVar3,*(int *)(this + 0x24),*(int *)(this + 0x28),0x50);
  pQVar4 = *(QString **)(this + 0x50);
  QString::QString((QString *)&local_40,"border-radius: 12px;background-color:#363636;");
  QWidget::setStyleSheet(pQVar4);
  QString::~QString((QString *)&local_40);
  QWidget::hide();
  pQVar3 = operator_new(0x18);
  QLabel::QLabel(pQVar3,this,0);
  *(QLabel **)(this + 0x54) = pQVar3;
  QWidget::setGeometry((int)pQVar3,*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  QWidget::hide();
  QFont::setPointSize((int)this_02);
  pQVar4 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar4,this,0);
  *(QString **)(this + 0x5c) = pQVar4;
  QString::QString((QString *)&local_40,
                   "color: rgba(255, 255, 255,0.60); border-radius: 8px;background-color: rgba(255,255,255,0);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar4);
  QString::~QString((QString *)&local_40);
  QWidget::setFont(*(QFont **)(this + 0x5c));
  pQVar4 = *(QString **)(this + 0x5c);
  QCoreApplication::translate((char *)&local_40,"TrCommon",&DAT_001a56dd,0);
  QLabel::setText(pQVar4);
  QString::~QString((QString *)&local_40);
  QWidget::setGeometry
            (*(int *)(this + 0x5c),*(int *)(this + 0x24) + 4,*(int *)(this + 0x28) + 0x3c,0x48);
  QLabel::setAlignment(*(undefined4 *)(this + 0x5c),0x84);
  QWidget::hide();
  pQVar4 = operator_new(0x18);
  QLabel::QLabel((QLabel *)pQVar4,this,0);
  *(QString **)(this + 0x58) = pQVar4;
  QString::QString((QString *)&local_40,
                   "color: rgba(255, 255, 255); border-radius: 8px;background-color: rgba(255,255,255,0.20);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar4);
  QString::~QString((QString *)&local_40);
  QWidget::setFont(*(QFont **)(this + 0x58));
  pQVar4 = *(QString **)(this + 0x58);
  QCoreApplication::translate((char *)&local_40,"TrCommon",&DAT_0018f694,0);
  QLabel::setText(pQVar4);
  QString::~QString((QString *)&local_40);
  QWidget::setGeometry
            (*(int *)(this + 0x58),*(int *)(this + 0x24) + 4,*(int *)(this + 0x28) + 100,0x48);
  QLabel::setAlignment(*(undefined4 *)(this + 0x58),0x84);
  QWidget::hide();
  pQVar3 = operator_new(0x18);
  QLabel::QLabel(pQVar3,this,0);
  *(QLabel **)(this + 0x60) = pQVar3;
  uVar2 = 0x28;
  QWidget::setGeometry((int)pQVar3,*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  pQVar5 = *(QPixmap **)(this + 0x60);
  QString::QString(local_48,":/res/handlebar_off.png");
  QPixmap::QPixmap((QPixmap *)&local_40,local_48,0,0,uVar2);
  QLabel::setPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(local_48);
  QWidget::hide();
  pFVar6 = this + 100;
  iVar7 = 0;
  do {
    pQVar4 = operator_new(0x18);
    QLabel::QLabel((QLabel *)pQVar4,this,0);
    *(QString **)pFVar6 = pQVar4;
    QString::QString((QString *)&local_40,
                     "color: rgba(255, 255, 255,0.60); border-radius: 8px;background-color: rgba(255,255,255,0);text-align:center"
                    );
    QWidget::setStyleSheet(pQVar4);
    QString::~QString((QString *)&local_40);
    QWidget::setFont(*(QFont **)pFVar6);
    if (iVar7 == 0) {
      pQVar4 = *(QString **)(this + 100);
      QCoreApplication::translate((char *)&local_40,"TrCommon",&DAT_0018f694,0);
      QLabel::setText(pQVar4);
      QString::~QString((QString *)&local_40);
    }
    else {
      pQVar4 = *(QString **)pFVar6;
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                ((__gnu_cxx *)&local_40,vsnprintf,0x10,"%d",iVar7);
      QString::QString(local_48,(char *)local_40);
      QLabel::setText(pQVar4);
      QString::~QString(local_48);
      std::__cxx11::string::_M_dispose();
    }
    QWidget::setGeometry
              (*(int *)pFVar6,*(int *)(this + 0x24) + 4,iVar7 * 0x28 + *(int *)(this + 0x28) + 0x3c,
               0x48);
    QLabel::setAlignment(*(undefined4 *)pFVar6,0x84);
    pFVar6 = pFVar6 + 4;
    QWidget::hide();
    iVar7 = iVar7 + 1;
  } while (iVar7 != 6);
  pQVar3 = operator_new(0x18);
  QLabel::QLabel(pQVar3,this,0);
  *(QLabel **)(this + 0x7c) = pQVar3;
  uVar2 = 0x28;
  QWidget::setGeometry((int)pQVar3,*(int *)(this + 0x24) + 0x14,*(int *)(this + 0x28) + 0xc,0x28);
  pQVar5 = *(QPixmap **)(this + 0x7c);
  QString::QString(local_48,":/res/volume.png");
  QPixmap::QPixmap((QPixmap *)&local_40,local_48,0,0,uVar2);
  QLabel::setPixmap(pQVar5);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(local_48);
  QWidget::hide();
  this_00 = operator_new(0x18);
  QProgressBar::QProgressBar(this_00,(QWidget *)this);
  *(QProgressBar **)(this + 0x80) = this_00;
  QWidget::setGeometry((int)this_00,*(int *)(this + 0x24) + 0x24,*(int *)(this + 0x28) + 0x3c,8);
  QProgressBar::setRange(*(int *)(this + 0x80),0);
  QProgressBar::setTextVisible(SUB41(*(undefined4 *)(this + 0x80),0));
  QProgressBar::setOrientation(*(undefined4 *)(this + 0x80),2);
  pQVar4 = *(QString **)(this + 0x80);
  QString::QString((QString *)&local_40,
                   "QProgressBar{border-radius: 4px;background-color:#464746;}QProgressBar::chunk {border-radius: 4px;background-color: rgba(255, 255, 255, 255);}"
                  );
  QWidget::setStyleSheet(pQVar4);
  QString::~QString((QString *)&local_40);
  QProgressBar::setValue(*(int *)(this + 0x80));
  QWidget::hide();
  spappframework::ModuleManager::self();
  piVar1 = local_58;
  pcVar8 = *(code **)(*local_58 + 0x30);
  QString::QString((QString *)&local_40,"info");
  (*pcVar8)(auStack_50,piVar1,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>
            ((QSharedPointer<InfoModulePlugin> *)local_48);
  InfoModulePlugin::getInfoModule();
  QString::QString(aQStack_5c,"ipc");
  iVar7 = InfoModule::isModuleReady(local_40);
  QString::~QString(aQStack_5c);
  if (local_3c != 0) {
    FUN_0010e848();
  }
  if (iVar7 == 0) {
    QObject::connect(aQStack_5c,local_58,"2moduleStateChanged(QString, ModuleManager::ModuleState)",
                     this,"1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection(aQStack_5c);
  }
  else {
    initSetting(this);
  }
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x84) = this_01;
  QObject::connect((QString *)&local_40,this_01,"2timeout()",this,"1fn_close_timer()",0);
  QMetaObject::Connection::~Connection((QString *)&local_40);
  changeLanguage();
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_48);
  if (local_4c != 0) {
    FUN_0010e848();
  }
  if (local_54 != 0) {
    FUN_0010e848();
  }
  return this;
}
