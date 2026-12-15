// 功能：SetupControl::defaultDisableList：清空并重建 gbDisableList，将系统配置给定的默认禁用项（DataDefault::getDisableList）逐项追加进去。
// 名称：defaultDisableList
// 地址：0x665e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::defaultDisableList() */

void SetupControl::defaultDisableList(void)

{
  QDebug *pQVar1;
  QStringList *pQVar2;
  int iVar3;
  int iVar4;
  RefCount *local_30;
  QList<QString> *local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (QList<QString> *)0x1;
  local_28 = 0x123;
  local_24 = "src/setupcore/setupcontrol.cpp";
  local_20 = "static void SetupControl::defaultDisableList()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar1,"default Disable list");
  QDebug::~QDebug((QDebug *)&local_30);
  if ((QList<QString> *)gbDisableList != (QList<QString> *)0x0) {
    QSharedPointer<QStringList>::clear();
  }
  pQVar2 = operator_new(4);
  *(undefined4 **)pQVar2 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_2c,pQVar2);
  iVar3 = gbDisableList._4_4_;
  gbDisableList._4_4_ = local_28;
  iVar4 = (int)(QList<QString> *)gbDisableList;
  gbDisableList._0_4_ = local_2c;
  local_2c = (QList<QString> *)iVar4;
  local_28 = iVar3;
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_2c);
  iVar3 = DataDefault::getDisableList();
  if (iVar3 != 0) {
    QForeachContainer<QStringList>::QForeachContainer((QStringList *)&local_2c);
    for (; (local_28 == 0 && (local_24 != local_20)); local_24 = local_24 + 4) {
      local_30 = *(RefCount **)local_24;
      local_28 = local_28 + 1;
      QtPrivate::RefCount::ref(local_30);
      for (; local_28 != 0; local_28 = local_28 + -1) {
        QList<QString>::append((QList<QString> *)gbDisableList,(QString *)&local_30);
      }
      QString::~QString((QString *)&local_30);
    }
    local_28 = local_28 + 1;
    QList<QString>::~QList((QList<QString> *)&local_2c);
  }
  return;
}
