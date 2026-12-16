// 功能：SetupView：初始化 Setup。
// 名称：initSetup
// 地址：0x6cc94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::initSetup(void*, QSharedPointer<SetupItem>) */

undefined4 __thiscall
SetupView::initSetup(SetupView *this,undefined4 param_2,QSharedPointer *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  QDebug *pQVar5;
  uint uVar6;
  QString *pQVar7;
  QBasicAtomicInteger<int> *pQVar8;
  QDebug aQStack_48 [4];
  uint *local_44;
  QBasicAtomicInteger<int> *local_40;
  uint *local_3c;
  QBasicAtomicInteger<int> *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)param_3 == 0) {
    SetupControl::getSetupMenu((SetupControl *)&local_44);
    puVar4 = local_44;
    if (local_44 == (uint *)0x0) {
      local_3c = (uint *)0x1;
      local_38 = (QBasicAtomicInteger<int> *)0xb7;
      local_34 = "src/setupviewImpl.cpp";
      local_30 = "int SetupView::initSetup(void*, QSharedPointer<SetupItem>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[31m");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[1m");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[SetupView]get rootEntry err!");
      QDebug::operator<<(pQVar5,"\x1b[0m \x1b[2m");
      QDebug::~QDebug(aQStack_48);
      QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)&local_44);
      return 0xffffffff;
    }
    uVar6 = *local_44;
    pQVar8 = (QBasicAtomicInteger<int> *)local_44[1];
    if (pQVar8 != (QBasicAtomicInteger<int> *)0x0) {
      QBasicAtomicInteger<int>::ref(pQVar8);
      QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)(puVar4[1] + 4));
    }
    iVar2 = *(int *)(this + 0x40);
    *(uint *)(this + 0x3c) = uVar6;
    *(QBasicAtomicInteger<int> **)(this + 0x40) = pQVar8;
    if (iVar2 != 0) {
      FUN_00069e36();
    }
    QSharedPointer<SetupItem>::operator=
              ((QSharedPointer<SetupItem> *)(this + 0x34),(QSharedPointer *)(this + 0x3c));
    QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)&local_44);
  }
  else {
    QSharedPointer<SetupItem>::operator=((QSharedPointer<SetupItem> *)(this + 0x34),param_3);
    local_38 = *(QBasicAtomicInteger<int> **)(this + 0x40);
    *(undefined4 *)(this + 0x40) = 0;
    local_3c = *(uint **)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = 0;
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_3c);
  }
  Ui_SetupViewForm::setupUi(*(Ui_SetupViewForm **)(this + 0x18),(QWidget *)this);
  pQVar7 = *(QString **)(*(int *)(this + 0x18) + 0x14);
  (**(code **)(**(int **)(this + 0x34) + 8))((QSharedPointer<SetupItem> *)&local_3c);
  QLabel::setText(pQVar7);
  QString::~QString((QString *)&local_3c);
  QObject::connect((QSharedPointer<SetupItem> *)&local_3c,
                   *(undefined4 *)(*(int *)(this + 0x18) + 0x10),"2clicked(QString)",this,
                   "1delChildeSetting()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  uVar3 = BaseControl::getInstance();
  QString::QString((QString *)&local_3c,"homeBg");
  BaseControl::getBackupPixmap
            ((SetupControl *)&local_44,uVar3,(QSharedPointer<SetupItem> *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if (local_44 == (uint *)0x0) {
    puVar4 = operator_new(0x18);
    packPixmap(puVar4,&lut8_info_01_bg_256);
    pQVar8 = operator_new(0x10);
    *(uint **)(pQVar8 + 0xc) = puVar4;
    *(code **)(pQVar8 + 8) =
         QtSharedPointer::ExternalRefCountWithCustomDeleter<QPixmap,QtSharedPointer::NormalDeleter>
         ::deleter;
    *(undefined4 *)pQVar8 = 1;
    *(undefined4 *)(pQVar8 + 4) = 1;
    bVar1 = local_40 != (QBasicAtomicInteger<int> *)0x0;
    local_44 = puVar4;
    local_40 = pQVar8;
    if (bVar1) {
      FUN_00069e36();
    }
    uVar3 = BaseControl::getInstance();
    local_3c = local_44;
    local_38 = local_40;
    if (local_40 != (QBasicAtomicInteger<int> *)0x0) {
      QBasicAtomicInteger<int>::ref(local_40);
      QBasicAtomicInteger<int>::ref(local_38 + 4);
    }
    QString::QString((QString *)aQStack_48,"homeBg");
    BaseControl::setBackupPixmap(uVar3,(QSharedPointer<SetupItem> *)&local_3c,(QString *)aQStack_48)
    ;
    QString::~QString((QString *)aQStack_48);
    QSharedPointer<QPixmap>::~QSharedPointer((QSharedPointer<QPixmap> *)&local_3c);
    local_3c = (uint *)0x1;
    local_38 = (QBasicAtomicInteger<int> *)0xcc;
    local_34 = "src/setupviewImpl.cpp";
    local_30 = "int SetupView::initSetup(void*, QSharedPointer<SetupItem>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
    QDebug::operator<<(pQVar5,"new BG Pixmap");
    QDebug::~QDebug(aQStack_48);
  }
  if (local_44 == (uint *)0x0) {
    local_3c = (uint *)0x1;
    local_38 = (QBasicAtomicInteger<int> *)0xd0;
    local_34 = "src/setupviewImpl.cpp";
    local_30 = "int SetupView::initSetup(void*, QSharedPointer<SetupItem>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[setupview]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[31m");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"\x1b[1m");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Background is NULL.");
    QDebug::operator<<(pQVar5,"\x1b[0m \x1b[2m");
    QDebug::~QDebug(aQStack_48);
  }
  else {
    SpBackgroundImage::setPixmap(*(QPixmap **)(*(int *)(this + 0x18) + 4));
  }
  QSharedPointer<QPixmap>::~QSharedPointer((QSharedPointer<QPixmap> *)&local_44);
  return 0;
}
