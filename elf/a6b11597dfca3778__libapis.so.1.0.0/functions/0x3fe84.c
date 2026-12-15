// 功能：PlatformControlPrivate::getPlatformMacID()：通过内部对象虚函数（vtable+0x64）读取 6 字节 MAC 地址，成功时逐字节 sprintf("%02x") 拼成以冒号分隔的 QString 返回，失败打印 PFC_Get_MAC_Address fialed 并返回空串。
// 名称：getPlatformMacID
// 地址：0x3fe84
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::getPlatformMacID() */

void PlatformControlPrivate::getPlatformMacID(void)

{
  QString *in_r0;
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  int in_r1;
  byte *pbVar4;
  QDebug aQStack_58 [4];
  char local_54 [8];
  byte local_4c [8];
  AutoPrint aAStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  AutoPrint::AutoPrint(aAStack_44,"[Platformcontrol]","getPlatformMacID");
  piVar1 = *(int **)(in_r1 + 4);
  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = 0;
  iVar2 = (**(code **)(*piVar1 + 100))(piVar1,local_4c);
  if (iVar2 == 0) {
    iVar2 = 0;
    pbVar4 = local_4c;
    do {
      sprintf(local_54,"%02x",(uint)*pbVar4);
      QString::QString((QString *)&local_3c,local_54);
      QString::append(in_r0);
      QString::~QString((QString *)&local_3c);
      if (iVar2 != 5) {
        QString::append((char *)in_r0);
      }
      iVar2 = iVar2 + 1;
      pbVar4 = pbVar4 + 1;
    } while (iVar2 != 6);
    local_3c = 1;
    uStack_38 = 0x131;
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "QString PlatformControlPrivate::getPlatformMacID()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Platformcontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getPlatformMacID");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x131);
    QDebug::operator<<(pQVar3,in_r0);
  }
  else {
    local_3c = 1;
    uStack_38 = 0x128;
    local_34 = "pfcctrl/platformcontrol.cpp";
    local_30 = "QString PlatformControlPrivate::getPlatformMacID()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Platformcontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x128);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"PFC_Get_MAC_Address fialed. ret:");
    QDebug::operator<<(pQVar3,iVar2);
  }
  QDebug::~QDebug(aQStack_58);
  AutoPrint::~AutoPrint(aAStack_44);
  return;
}
