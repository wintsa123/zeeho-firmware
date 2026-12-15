// 功能：节日彩蛋索引同步：把内部索引栈/时间栈拼成 "%1:%2" 字符串，写入 persist.sys.festivalindex 与 persist.sys.festivaltime 属性并记日志。
// 名称：property_Stack_sync
// 地址：0x146d00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::property_Stack_sync() */

void __thiscall CustomFunction::property_Stack_sync(CustomFunction *this)

{
  char *pcVar1;
  QDebug *pQVar2;
  CustomFunction *pCVar3;
  CustomFunction *pCVar4;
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
  pCVar3 = this + 0x3c;
  do {
    QString::QString((QString *)local_58,"%1");
    pCVar4 = pCVar3 + 4;
    QString::arg((QString *)&local_40,(QString *)local_58,*(int *)pCVar3,*(int *)pCVar3 >> 0x1f,0,10
                 ,0x20);
    QList<QString>::append((QList<QString> *)&local_80,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)local_58);
    QString::QString((QString *)local_58,"%1");
    QString::arg((QString *)&local_40,(QString *)local_58,*(undefined4 *)(pCVar3 + 0x14),0,0,10,0x20
                );
    QList<QString>::append((QList<QString> *)&puStack_7c,(QString *)&local_40);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)local_58);
    pCVar3 = pCVar4;
  } while (this + 0x50 != pCVar4);
  QString::QString((QString *)&local_40,":");
  QtPrivate::QStringList_join
            (aQStack_78,(QList<QString> *)&local_80,(int)local_40 + *(int *)((int)local_40 + 0xc));
  QString::~QString((QString *)&local_40);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.festivalindex",local_58[0]);
  local_40 = (char *)0x1;
  uStack_3c = 0xf4;
  local_38 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_34 = "void CustomFunction::property_Stack_sync()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"property_Stack_write_index:");
  QDebug::operator<<(pQVar2,local_58[0]);
  QDebug::~QDebug((QDebug *)&local_6c);
  QString::QString((QString *)&local_40,":");
  QtPrivate::QStringList_join
            (aQStack_74,(QList<QString> *)&puStack_7c,(int)(local_40 + *(int *)(local_40 + 0xc)));
  QString::~QString((QString *)&local_40);
  QString::toStdString_abi_cxx11_();
  pcVar1 = local_40;
  property_set("persist.sys.festivaltime",local_40);
  local_6c = 1;
  uStack_68 = 0xfa;
  local_64 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_60 = "void CustomFunction::property_Stack_sync()";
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
