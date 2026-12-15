// 功能：把播放器消息转为 Latin-1 文本，向 +0x101560 的队列非阻塞提交十字节。发送失败记录日志，函数仍返回零。
// 名称：writeeggplayermsgqueue
// 地址：0x5badc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::writeeggplayermsgqueue(QString) */

undefined4 __thiscall MCUCOMModule::writeeggplayermsgqueue(MCUCOMModule *this,QString *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_6c [4];
  int local_68 [2];
  char *local_60;
  char *local_5c;
  char *local_58;
  int local_54;
  char acStack_50 [64];

  local_54 = 1;
  QString::toLatin1_helper((QString *)local_68);
  QByteArray::detach((QByteArray *)local_68);
  strcpy(acStack_50,(char *)(*(int *)(local_68[0] + 0xc) + local_68[0]));
  QByteArray::~QByteArray((QByteArray *)local_68);
  iVar1 = msgsnd(*(int *)(this + 0x101560),local_68 + 5,10,0x800);
  if (iVar1 == -1) {
    local_68[0] = 1;
    local_68[1] = 0x1b72;
    local_60 = "mcucommodule.cpp";
    local_5c = "int MCUCOMModule::writeeggplayermsgqueue(QString)";
    local_58 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b72);
    QDebug::operator<<(pQVar2,"msgsnd failed");
    QDebug::~QDebug(aQStack_6c);
  }
  local_68[0] = 1;
  local_68[1] = 0x1b74;
  local_60 = "mcucommodule.cpp";
  local_5c = "int MCUCOMModule::writeeggplayermsgqueue(QString)";
  local_58 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send to client");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug(aQStack_6c);
  return 0;
}
