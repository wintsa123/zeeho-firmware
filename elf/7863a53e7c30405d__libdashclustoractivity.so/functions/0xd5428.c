// 功能：platformtheme::property_Stack_sync：把 this+0x5dc 起 5 个节日索引与 this+0x5f0 起 5 个时间点分别格式化为字符串列表，以 ":" 连接后写入系统属性 persist.sys.festivalindex 与 persist.sys.festivaltime，并输出调试日志。
// 名称：property_Stack_sync
// 地址：0xd5428
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_sync() */

void __thiscall platformtheme::property_Stack_sync(platformtheme *this)

{
  char *pcVar1;
  QDebug *pQVar2;
  platformtheme *ppVar3;
  platformtheme *ppVar4;
  undefined4 in_stack_ffffff6c;
  undefined2 uVar5;
  undefined4 *local_80;
  undefined4 *puStack_7c;
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58 [6];
  char *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_80 = &QListData::shared_null;
  puStack_7c = &QListData::shared_null;
  ppVar3 = this + 0x5dc;
  do {
    uVar5 = (undefined2)((uint)in_stack_ffffff6c >> 0x10);
    QString::QString((QString *)local_58,"%1");
    ppVar4 = ppVar3 + 4;
    QString::arg((QString *)&local_40,(QString *)local_58,*(undefined4 *)ppVar3,0,10,
                 CONCAT22(uVar5,0x20));
    QList<QString>::append((QList<QString> *)&local_80,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)local_58);
    QString::QString((QString *)local_58,"%1");
    in_stack_ffffff6c = 0;
    QString::arg((QString *)&local_40,(QString *)local_58,*(undefined4 *)(ppVar3 + 0x14),0,0,10,0x20
                );
    QList<QString>::append((QList<QString> *)&puStack_7c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)local_58);
    ppVar3 = ppVar4;
  } while (ppVar4 != this + 0x5f0);
  QString::QString((QString *)&local_40,":");
  QStringList::join(aQStack_78);
  QString::~QString((QString *)&local_40);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.festivalindex",local_58[0]);
  local_40 = (char *)0x1;
  uStack_3c = 0x582;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "void platformtheme::property_Stack_sync()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"property_Stack_write_index:");
  QDebug::operator<<(pQVar2,local_58[0]);
  QDebug::~QDebug((QDebug *)&local_6c);
  QString::QString((QString *)&local_40,":");
  QStringList::join(aQStack_74);
  QString::~QString((QString *)&local_40);
  QString::toStdString_abi_cxx11_();
  pcVar1 = local_40;
  property_set("persist.sys.festivaltime",local_40);
  local_6c = 1;
  uStack_68 = 0x588;
  local_64 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_60 = "void platformtheme::property_Stack_sync()";
  local_5c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"property_Stack_write_time:");
  QDebug::operator<<(pQVar2,pcVar1);
  QDebug::~QDebug(aQStack_70);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_74);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_78);
  QList<QString>::~QList((QList<QString> *)&puStack_7c);
  QList<QString>::~QList((QList<QString> *)&local_80);
  return;
}
