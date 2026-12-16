// 功能：PlatformControl：读取 UserUpdateData。
// 名称：getUserUpdateData
// 地址：0x402fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getUserUpdateData(PlatformControl::DevType, QString) */

int * PlatformControl::getUserUpdateData(int *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char local_4c [4];
  int local_48;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar6 = *param_4;
  if (*(int *)(iVar6 + 4) == 0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -0x7c;
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "QByteArray PlatformControl::getUserUpdateData(PlatformControl::DevType, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x184);
    QDebug::operator<<(pQVar2,"input language is NULL,please check!");
    QDebug::~QDebug(aQStack_40);
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    if (param_3 < 5) {
      local_4c[0] = "@APQ`20ChecksumVerifyThread"[param_3];
    }
    else {
      local_4c[0] = 'p';
    }
    local_4c[1] = '\0';
    local_4c[2] = '\0';
    QString::toLocal8Bit_helper((QChar *)&local_48,*(int *)(iVar6 + 0xc) + iVar6);
    iVar4 = *(int *)(local_48 + 4);
    iVar6 = 0;
    if (iVar4 < 2) {
      iVar7 = iVar4;
    }
    else {
      iVar7 = 2;
    }
    while (iVar6 < iVar7) {
      if (iVar6 < iVar4) {
        cVar5 = *(char *)(iVar6 + local_48 + *(int *)(local_48 + 0xc));
      }
      else {
        cVar5 = '\0';
      }
      local_4c[iVar6 + 1] = cVar5;
      iVar6 = iVar6 + 1;
    }
    QByteArray::QByteArray((QByteArray *)&local_44,local_4c,3);
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -0x57;
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "QByteArray PlatformControl::getUserUpdateData(PlatformControl::DevType, QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get user update data:count");
    QDebug::operator<<(pQVar2,*(int *)((int)local_44 + 4));
    QDebug::~QDebug(aQStack_40);
    for (iVar6 = 0; iVar6 < *(int *)((int)local_44 + 4); iVar6 = iVar6 + 1) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = -0x56;
      local_3c[5] = '\x01';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      if (iVar6 == 0) {
        pcVar3 = "flag:0x%x";
        bVar1 = *(byte *)((int)local_44 + *(int *)((int)local_44 + 0xc));
      }
      else {
        pcVar3 = "%c";
        bVar1 = *(byte *)((int)local_44 + iVar6 + *(int *)((int)local_44 + 0xc));
      }
      local_34 = "pfcctrl/platformcontrol.cpp";
      local_2c = "default";
      local_30 = "QByteArray PlatformControl::getUserUpdateData(PlatformControl::DevType, QString)";
      QMessageLogger::debug(local_3c,pcVar3,(uint)bVar1);
    }
    *param_1 = (int)local_44;
    local_44 = &QArrayData::shared_null;
    QByteArray::~QByteArray((QByteArray *)&local_44);
    QByteArray::~QByteArray((QByteArray *)&local_48);
  }
  return param_1;
}
