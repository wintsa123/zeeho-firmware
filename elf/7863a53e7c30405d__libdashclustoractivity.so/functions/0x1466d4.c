// 功能：写版本属性：若版本键含 "SW" 则先读旧值，再用 property_set 写入新版本字符串并记日志。
// 名称：PROwrite_VERSION
// 地址：0x1466d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::PROwrite_VERSION(QString, QString) */

void __thiscall
CustomFunction::PROwrite_VERSION(CustomFunction *this,QString *param_2,QString *param_3)

{
  RefCount *pRVar1;
  byte bVar2;
  int iVar3;
  QDebug *pQVar4;
  QDebug aQStack_68 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  RefCount *local_50 [6];
  undefined4 local_38 [7];

  QString::QString((QString *)&local_64,"SW");
  iVar3 = QString::indexOf(param_3,(QString *)&local_64,0,1);
  if (iVar3 == -1) {
    bVar2 = 0;
  }
  else {
    local_50[0] = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_50[0]);
    PROread_VERSION((QString *)local_38,this,(QString *)local_50);
    bVar2 = operator==((QString *)local_38,param_3);
    bVar2 = bVar2 ^ 1;
    QString::~QString((QString *)local_38);
    QString::~QString((QString *)local_50);
  }
  QString::~QString((QString *)&local_64);
  if (bVar2 != 0) {
    QString::toStdString_abi_cxx11_();
    pRVar1 = local_50[0];
    QString::toStdString_abi_cxx11_();
    property_set(pRVar1,local_38[0]);
    local_64 = 1;
    uStack_60 = 0x93;
    local_5c = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_58 = "void CustomFunction::PROwrite_VERSION(QString, QString)";
    local_54 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_68,"PROwrite_VERSION");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,param_2);
    QDebug::operator<<(pQVar4,param_3);
    QDebug::~QDebug(aQStack_68);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
