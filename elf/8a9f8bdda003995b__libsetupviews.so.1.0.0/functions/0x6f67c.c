// 功能：SetupSystemPage::setupSetFunc：处理系统设置页的 setupSysLang（调用 changeLang 切换语言）与 setupRightDrive（调用 UIManager::setRightDrive 设置右舵），其他 key 返回 1。
// 名称：setupSetFunc
// 地址：0x6f67c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemPage::setupSetFunc(QString, QVariant, void*) */

undefined4
SetupSystemPage::setupSetFunc(SetupSystemPage *param_1,QString *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  char *pcVar5;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar2 = operator==(param_2,(QString *)&SetupStrIdConst::setupSysLang);
  if (iVar2 == 0) {
    iVar2 = operator==(param_2,(QString *)&SetupStrIdConst::setupRightDrive);
    if (iVar2 == 0) {
      return 1;
    }
    local_34 = 1;
    local_30 = 0x208;
    local_2c = "src/setupitems/systempage.cpp";
    local_28 = "virtual int SetupSystemPage::setupSetFunc(QString, QVariant, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setuplanguagepage]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"right drive:");
    iVar2 = QVariant::toBool();
    if (iVar2 == 0) {
      pcVar5 = "false";
    }
    else {
      pcVar5 = "true";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar3,pcVar5);
    QDebug::maybeSpace(pQVar3);
    QDebug::~QDebug(aQStack_38);
    bVar1 = (bool)QVariant::toBool();
    spappframework::UIManager::setRightDrive(bVar1,false);
  }
  else {
    local_34 = 1;
    local_30 = 0x203;
    local_2c = "src/setupitems/systempage.cpp";
    local_28 = "virtual int SetupSystemPage::setupSetFunc(QString, QVariant, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setuplanguagepage]");
    piVar4 = (int *)QDebug::operator<<(pQVar3,"set system language:");
    local_3c = *piVar4;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_3c,param_3);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_3c);
    QDebug::~QDebug(aQStack_40);
    QVariant::toString();
    changeLang(param_1,(QString *)&local_34);
    QString::~QString((QString *)&local_34);
  }
  return 4;
}
