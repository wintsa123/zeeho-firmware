// 功能：platformtheme::InteractionEggs_updata(QVariant)：取动画当前值转 int，计算帧编号 (v+7)*2，按 "%s%05d.png" 拼接文件名加载 QPixmap，设置到 this+0x3f8 的图形项并输出调试日志。
// 名称：InteractionEggs_updata
// 地址：0xd4160
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::InteractionEggs_updata(QVariant) */

void __thiscall platformtheme::InteractionEggs_updata(platformtheme *this,bool *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *local_60;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_60 = &QArrayData::shared_null;
  iVar1 = QVariant::toInt(param_2);
  iVar1 = (iVar1 + 7) * 2;
  QString::toStdString_abi_cxx11_();
  QString::sprintf((char *)&local_60,"%s%05d.png",local_40,iVar1);
  std::__cxx11::string::_M_dispose();
  iVar3 = *(int *)(this + 0x3f8);
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_60,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar3 + 8));
  QPixmap::~QPixmap((QPixmap *)&local_40);
  local_40 = 1;
  uStack_3c = 0x2c5;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::InteractionEggs_updata(QVariant)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2c5);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"InteractionEggs_updata");
  QString::QString(aQStack_4c,"===|InteractionEggs_updata: %1,%2");
  uVar4 = 0;
  QString::arg(aQStack_48,aQStack_4c,iVar1,0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,(QString *)&local_60,0,CONCAT22(uVar4,0x20));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  QString::~QString((QString *)&local_60);
  return;
}
