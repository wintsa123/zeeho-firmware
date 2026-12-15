// 功能：CustomFunction：设置 FestivalEggsFile。
// 名称：setFestivalEggsFile
// 地址：0x14806c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::setFestivalEggsFile(int) */

int __thiscall CustomFunction::setFestivalEggsFile(CustomFunction *this,int param_1)

{
  char cVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  char *pcVar5;
  QString *this_00;
  QString *this_01;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  QString aQStack_48 [4];
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_50 = &QArrayData::shared_null;
  puStack_4c = &QArrayData::shared_null;
  iVar2 = ConfigWord::GetInstance();
  cVar1 = *(char *)(iVar2 + 10);
  QString::QString(aQStack_48,"/usr/local/share/festival_egg");
  if (cVar1 != '\x19') {
    if (cVar1 == -0x80) {
      pcVar5 = "_ae4";
    }
    else if (cVar1 == '\x1b') {
      pcVar5 = "_fb70";
    }
    else if (cVar1 == -0x7f) {
      pcVar5 = "_fe42";
    }
    else if (cVar1 == -0x7e) {
      pcVar5 = "_fe46";
    }
    else {
      if (cVar1 != '\x1c') goto LAB_001480a0;
      pcVar5 = "_f120";
    }
    QString::append(aQStack_48,pcVar5);
  }
LAB_001480a0:
  QString::toStdString_abi_cxx11_();
  QString::sprintf((char *)&local_50,"%s/%d.h264",local_40,param_1);
  std::__cxx11::string::_M_dispose();
  QString::toStdString_abi_cxx11_();
  QString::sprintf((char *)&puStack_4c,"%s/%d.mp3",local_40,param_1);
  std::__cxx11::string::_M_dispose();
  QFile::QFile((QFile *)&local_40,(QString *)&local_50);
  iVar2 = QFile::exists();
  QFile::~QFile((QFile *)&local_40);
  this_01 = (QString *)(this + 0xac);
  if (iVar2 == 0) {
    local_40 = 1;
    uStack_3c = 0x189;
    local_38 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_34 = "bool CustomFunction::setFestivalEggsFile(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_fileErr:");
    QDebug::operator<<(pQVar3,(QString *)&local_50);
    QDebug::~QDebug(aQStack_44);
    QString::operator=(this_01,"");
  }
  else {
    QString::operator=(this_01,(QString *)&local_50);
    QFile::QFile((QFile *)&local_40,(QString *)&puStack_4c);
    iVar4 = QFile::exists();
    QFile::~QFile((QFile *)&local_40);
    this_00 = (QString *)(this + 0xb0);
    if (iVar4 == 0) {
      local_40 = 1;
      uStack_3c = 0x191;
      local_38 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_34 = "bool CustomFunction::setFestivalEggsFile(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_soundErr:");
      QDebug::operator<<(pQVar3,(QString *)&puStack_4c);
      QDebug::~QDebug(aQStack_44);
      QString::operator=(this_00,"");
    }
    else {
      QString::operator=(this_00,(QString *)&puStack_4c);
    }
    local_40 = 1;
    uStack_3c = 0x196;
    local_38 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_34 = "bool CustomFunction::setFestivalEggsFile(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_44,"setFestivalEggsFile_success:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,this_01);
    QDebug::operator<<(pQVar3,this_00);
    QDebug::~QDebug(aQStack_44);
  }
  QString::~QString(aQStack_48);
  QString::~QString((QString *)&puStack_4c);
  QString::~QString((QString *)&local_50);
  return iVar2;
}
