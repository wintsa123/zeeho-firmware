// 功能：SetupControl：加载 DisableList。
// 名称：loadDisableList
// 地址：0x66a68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::loadDisableList(bool) */

void SetupControl::loadDisableList(bool param_1)

{
  byte bVar1;
  QDebug *pQVar2;
  int iVar3;
  byte bVar4;
  RefCount *local_48;
  RefCount *local_44;
  QDebug aQStack_40 [20];
  RefCount *local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  local_28 = 0x136;
  local_24 = "src/setupcore/setupcontrol.cpp";
  local_20 = "static void SetupControl::loadDisableList(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar2,"load Disable list");
  QDebug::~QDebug(aQStack_40);
  local_2c = DAT_0018d734;
  QtPrivate::RefCount::ref(DAT_0018d734);
  getItemSetting((SetupControl *)aQStack_40,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  iVar3 = QVariant::isNull();
  if ((iVar3 != 0) || (param_1)) {
    defaultDisableList();
  }
  else {
    iVar3 = QVariant::type();
    if (iVar3 != 0xb) goto LAB_00066b62;
    QVariant::toStringList();
    QForeachContainer<QStringList>::QForeachContainer((QStringList *)&local_2c);
    QList<QString>::~QList((QList<QString> *)&local_44);
    bVar4 = 0;
    for (; (local_28 == 0 && (local_24 != local_20)); local_24 = local_24 + 4) {
      local_48 = *(RefCount **)local_24;
      local_28 = local_28 + 1;
      QtPrivate::RefCount::ref(local_48);
      for (; local_28 != 0; local_28 = local_28 + -1) {
        local_44 = local_48;
        QtPrivate::RefCount::ref(local_48);
        bVar1 = changeDisableItem((SetupControl *)&local_44,1);
        QString::~QString((QString *)&local_44);
        bVar4 = bVar4 | bVar1;
      }
      QString::~QString((QString *)&local_48);
    }
    local_28 = local_28 + 1;
    QList<QString>::~QList((QList<QString> *)&local_2c);
    if (bVar4 == 0) goto LAB_00066b62;
  }
  saveDisableItem();
LAB_00066b62:
  QVariant::~QVariant((QVariant *)aQStack_40);
  return;
}
