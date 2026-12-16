// 功能：SetupSystemPage::changeLang：读取当前语言 codec，非空时调用 SysLanguage::exeLanguage 切换语言，取 setupSysLang 设置值、打印日志，并保存语言数据。
// 名称：changeLang
// 地址：0x6f518
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemPage::changeLang(QString) */

void __thiscall SetupSystemPage::changeLang(undefined4 param_1,QString *param_2)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  QTextStream *pQVar3;
  int iVar4;
  RefCount *local_44;
  QString aQStack_40 [4];
  RefCount *local_3c;
  RefCount *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_44 = (RefCount *)&QArrayData::shared_null;
  SysLanguage::getLanguageCodec((QString *)&local_38);
  pRVar1 = local_38;
  local_38 = local_44;
  local_44 = pRVar1;
  QByteArray::~QByteArray((QByteArray *)&local_38);
  if (*(int *)(local_44 + 4) != 0) {
    SysLanguage::exeLanguage(param_2);
    local_3c = SetupStrIdConst::setupSysLang;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupSysLang);
    SetupControl::getItemSetting((SetupControl *)&local_38,(QString *)&local_3c);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString((QString *)&local_3c);
    local_38 = (RefCount *)0x1;
    uStack_34 = 0x21e;
    local_30 = "src/setupitems/systempage.cpp";
    local_2c = "void SetupSystemPage::changeLang(QString)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuplanguagepage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set system language codec :");
    pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
    pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QByteArray *)&local_44);
    QTextStream::operator<<(pQVar3,'\"');
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
    pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,aQStack_40);
    QTextStream::operator<<(pQVar3,'\"');
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug((QDebug *)&local_3c);
    iVar4 = operator==(aQStack_40,param_2);
    if (iVar4 == 0) {
      local_38 = local_44;
      QtPrivate::RefCount::ref(local_44);
      VendorDataControl::saveLanguageData((QString *)&local_38);
      QByteArray::~QByteArray((QByteArray *)&local_38);
    }
    QString::~QString(aQStack_40);
  }
  QByteArray::~QByteArray((QByteArray *)&local_44);
  return;
}
