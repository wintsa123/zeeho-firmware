// 功能：platformtheme::changeOptionIndex：当选项动画完成计数 this+0x2cc 大于 1 时，将当前索引 this+700 更新为目标索引 this+0x2c0，清 this+0x2c8 动画中标志并打印日志。
// 名称：changeOptionIndex
// 地址：0xd4550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::changeOptionIndex() */

void __thiscall platformtheme::changeOptionIndex(platformtheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (1 < *(int *)(this + 0x2cc)) {
    *(undefined4 *)(this + 700) = *(undefined4 *)(this + 0x2c0);
    *(undefined4 *)(this + 0x2c8) = 0;
    local_34 = 1;
    uStack_30 = 0x386;
    local_2c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_28 = "void platformtheme::changeOptionIndex()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[ChargeWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_40,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_3c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x386);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeOptionIndex");
    QString::QString(aQStack_38,"===|changeOptionIndex");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
    QString::~QString(aQStack_40);
    QDateTime::~QDateTime(aQStack_44);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
