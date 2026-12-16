// 功能：CurrentDataInfo：更新 ExpireTimeAndFlag。
// 名称：updateExpireTimeAndFlag
// 地址：0x127db4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::updateExpireTimeAndFlag(unsigned int) */

void CurrentDataInfo::updateExpireTimeAndFlag(uint param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug *pQVar3;
  int *piVar4;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1 == 0) {
    local_34 = 1;
    uStack_30 = 699;
    m_serviceExpireFlag = 0;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "static void CurrentDataInfo::updateExpireTimeAndFlag(unsigned int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"updateExpireTimeAndFlag");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,699);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
    QDebug::operator<<(pQVar1,(bool)m_serviceExpireFlag);
    pQVar1 = aQStack_38;
  }
  else {
    QDateTime::currentDateTime();
    uVar2 = QDateTime::toTime_t();
    QDateTime::~QDateTime((QDateTime *)&local_34);
    if (0x7080 < uVar2) {
      uVar2 = uVar2 - 0x7080;
    }
    m_serviceExpireFlag = param_1 <= uVar2;
    pQVar1 = aQStack_44;
    local_34 = 1;
    uStack_30 = 0x2ca;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "static void CurrentDataInfo::updateExpireTimeAndFlag(unsigned int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"updateExpireTimeAndFlag");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2ca);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    piVar4 = (int *)QDebug::operator<<(pQVar3,uVar2);
    local_3c = *piVar4;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    QDateTime::currentDateTime();
    ::operator<<(aQStack_38,(QDebug *)&local_3c,aQStack_40);
    QDebug::operator<<(aQStack_38,(bool)m_serviceExpireFlag);
    QDebug::~QDebug(aQStack_38);
    QDateTime::~QDateTime(aQStack_40);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  QDebug::~QDebug(pQVar1);
  return;
}
