// 功能：PlatformControlPrivate::getPlatformMacName()：先用 QMetaObject::tr 取默认名称串，再通过虚函数（vtable+0x64）读取 MAC 地址并把第 4~6 字节以 %02x 追加生成名称；失败时打印日志并追加默认后缀。
// 名称：getPlatformMacName
// 地址：0x40060
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::getPlatformMacName() */

void PlatformControlPrivate::getPlatformMacName(void)

{
  QString *in_r0;
  int iVar1;
  QDebug *pQVar2;
  int in_r1;
  QDebug aQStack_50 [4];
  char local_4c [8];
  byte local_44 [8];
  AutoPrint aAStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  AutoPrint::AutoPrint(aAStack_3c,"[Platformcontrol]","getPlatformMacName");
  QMetaObject::tr((char *)in_r0,(char *)&QObject::staticMetaObject,0x5f200);
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  local_44[3] = 0;
  local_44[4] = 0;
  local_44[5] = 0;
  local_44[6] = 0;
  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = 0;
  iVar1 = (**(code **)(**(int **)(in_r1 + 4) + 100))(*(int **)(in_r1 + 4),local_44);
  if (iVar1 == 0) {
    iVar1 = 3;
    do {
      sprintf(local_4c,"%02x",(uint)local_44[iVar1]);
      QString::QString((QString *)&local_34,local_4c);
      QString::append(in_r0);
      iVar1 = iVar1 + 1;
      QString::~QString((QString *)&local_34);
    } while (iVar1 != 6);
    local_34 = 1;
    uStack_30 = 0x14b;
    local_2c = "pfcctrl/platformcontrol.cpp";
    local_28 = "QString PlatformControlPrivate::getPlatformMacName()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getPlatformMacName");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x14b);
    QDebug::operator<<(pQVar2,in_r0);
    QDebug::~QDebug(aQStack_50);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x144;
    local_2c = "pfcctrl/platformcontrol.cpp";
    local_28 = "QString PlatformControlPrivate::getPlatformMacName()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x144);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PFC_Get_MAC_Address fialed. ret:");
    QDebug::operator<<(pQVar2,iVar1);
    QDebug::~QDebug(aQStack_50);
    QString::append((char *)in_r0);
  }
  AutoPrint::~AutoPrint(aAStack_3c);
  return;
}
