// 功能：SocketManager：初始化 Connect。
// 名称：initConnect
// 地址：0x48a64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* SocketManager::initConnect() */

void SocketManager::initConnect(void)

{
  int __fd;
  QDebug *pQVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  int *piVar5;
  socklen_t sStack_100070;
  QDebug aQStack_10006c [4];
  undefined4 uStack_100068;
  undefined4 uStack_100064;
  undefined2 uStack_100060;
  sockaddr sStack_10005c;
  sockaddr sStack_10004c;
  timespec tStack_10003c;
  char *pcStack_100034;
  char *pcStack_100030;
  char *pcStack_10002c;
  undefined4 uStack_100028;
  undefined4 uStack_100024;
  char *pcStack_100020;
  char *pcStack_10001c;
  char *pcStack_100018;

  uStack_100068 = 0x101;
  uStack_100064 = 0x100;
  uStack_100060 = 0xa00;
  __fd = socket(2,1,0);
  uStack_100028 = 1;
  if (__fd < 0) {
    uStack_100024 = 0x23;
    pcStack_100020 = "socket/socketmanager.cpp";
    pcStack_10001c = "static void SocketManager::initConnect()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23);
    QDebug::operator<<(pQVar1,"socket create error !");
  }
  else {
    uStack_100024 = 0x26;
    pcStack_100020 = "socket/socketmanager.cpp";
    pcStack_10001c = "static void SocketManager::initConnect()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x26);
    QDebug::operator<<(pQVar1,"socket create ok -----------\n");
    QDebug::~QDebug((QDebug *)&tStack_10003c);
    sStack_10004c.sa_family = 2;
    sStack_10004c.sa_data[0] = '\'';
    sStack_10004c.sa_data[1] = 'f';
    sStack_10004c.sa_data[2] = '\0';
    sStack_10004c.sa_data[3] = '\0';
    sStack_10004c.sa_data[4] = '\0';
    sStack_10004c.sa_data[5] = '\0';
    iVar2 = bind(__fd,&sStack_10004c,0x10);
    uStack_100028 = 1;
    if (iVar2 < 0) {
      uStack_100024 = 0x2d;
      pcStack_100020 = "socket/socketmanager.cpp";
      pcStack_10001c = "static void SocketManager::initConnect()";
      pcStack_100018 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2d);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bind error ");
      QDebug::operator<<(pQVar1,iVar2);
    }
    else {
      uStack_100024 = 0x30;
      pcStack_100020 = "socket/socketmanager.cpp";
      pcStack_10001c = "static void SocketManager::initConnect()";
      pcStack_100018 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30);
      QDebug::operator<<(pQVar1,"bind ok ----------------\n");
      QDebug::~QDebug((QDebug *)&tStack_10003c);
      iVar2 = listen(__fd,5);
      uStack_100028 = 1;
      if (iVar2 == 0) {
        uStack_100024 = 0x36;
        pcStack_100020 = "socket/socketmanager.cpp";
        pcStack_10001c = "static void SocketManager::initConnect()";
        pcStack_100018 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x36);
        QDebug::operator<<(pQVar1,"listen ok -------------\n");
        QDebug::~QDebug((QDebug *)&tStack_10003c);
        sStack_100070 = 0x10;
        do {
          iVar2 = accept(__fd,&sStack_10005c,&sStack_100070);
          tStack_10003c.tv_sec = 1;
          if (iVar2 == -1) {
            tStack_10003c.tv_nsec = 0x3d;
            pcStack_100034 = "socket/socketmanager.cpp";
            pcStack_100030 = "static void SocketManager::initConnect()";
            pcStack_10002c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3d);
            QDebug::operator<<(pQVar1,"accept error\n");
          }
          else {
            tStack_10003c.tv_nsec = 0x41;
            pcStack_100034 = "socket/socketmanager.cpp";
            pcStack_100030 = "static void SocketManager::initConnect()";
            pcStack_10002c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41);
            QDebug::operator<<(pQVar1,"accept -------------\n");
            QDebug::~QDebug(aQStack_10006c);
LAB_00048d92:
            memset(&uStack_100028,0,0x100000);
            sVar3 = recv(iVar2,&uStack_100028,0x100000,0);
            tStack_10003c.tv_sec = 1;
            if (-1 < sVar3) {
              if (sVar3 == 0) {
                tStack_10003c.tv_nsec = 0x4d;
                pcStack_100034 = "socket/socketmanager.cpp";
                pcStack_100030 = "static void SocketManager::initConnect()";
                pcStack_10002c = "default";
                QMessageLogger::debug();
                pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
                pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4d);
                QDebug::operator<<(pQVar1,"peer connection is disconnected\n");
                goto LAB_00048f80;
              }
              tStack_10003c.tv_nsec = 0x52;
              pcStack_100034 = "socket/socketmanager.cpp";
              pcStack_100030 = "static void SocketManager::initConnect()";
              pcStack_10002c = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52);
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rcv buffer is -----------");
              QDebug::operator<<(pQVar1,sVar3);
              QDebug::~QDebug(aQStack_10006c);
              sVar3 = send(iVar2,&uStack_100068,10,0);
              tStack_10003c.tv_sec = 1;
              tStack_10003c.tv_nsec = 0x54;
              pcStack_100034 = "socket/socketmanager.cpp";
              pcStack_100030 = "static void SocketManager::initConnect()";
              pcStack_10002c = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x54);
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"res send res -----------");
              QDebug::operator<<(pQVar1,sVar3);
              QDebug::~QDebug(aQStack_10006c);
              tStack_10003c.tv_sec = 1;
              tStack_10003c.tv_nsec = 0;
              do {
                iVar4 = nanosleep(&tStack_10003c,&tStack_10003c);
                if (iVar4 != -1) break;
                piVar5 = __errno_location();
              } while (*piVar5 == 4);
              goto LAB_00048d92;
            }
            tStack_10003c.tv_nsec = 0x49;
            pcStack_100034 = "socket/socketmanager.cpp";
            pcStack_100030 = "static void SocketManager::initConnect()";
            pcStack_10002c = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10006c,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x49);
            QDebug::operator<<(pQVar1,"recv fileSize error\n");
          }
LAB_00048f80:
          QDebug::~QDebug(aQStack_10006c);
        } while( true );
      }
      uStack_100024 = 0x33;
      pcStack_100020 = "socket/socketmanager.cpp";
      pcStack_10001c = "static void SocketManager::initConnect()";
      pcStack_100018 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_10003c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[socket]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x33);
      QDebug::operator<<(pQVar1,"listen error\n");
    }
  }
  QDebug::~QDebug((QDebug *)&tStack_10003c);
  return;
}
