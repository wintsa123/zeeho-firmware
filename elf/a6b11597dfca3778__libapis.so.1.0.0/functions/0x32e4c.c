// 功能：BT936Control::responseAT()：循环 select 等待串口可读，read 最多 1024 字节并逐字节累积成行；遇 CR/LF 且行非空时 NUL 结尾、打印 command 日志并调用 parseResponse，随后清空行缓冲。
// 名称：responseAT
// 地址：0x32e4c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::responseAT() */

void __thiscall BT936Control::responseAT(BT936Control *this)

{
  QDebug QVar1;
  QDebug *pQVar2;
  uint uVar3;
  ssize_t sVar4;
  uint uVar5;
  __fd_mask *p_Var6;
  int iVar7;
  uint uVar8;
  QDebug aQStack_8c8 [4];
  undefined4 local_8c4;
  undefined4 local_8c0;
  char *local_8bc;
  char *local_8b8;
  char *local_8b4;
  __fd_mask a_Stack_8b0 [32];
  undefined4 local_830;
  undefined1 auStack_82c [1024];
  undefined4 local_42c;
  undefined4 uStack_428;
  char *local_424;
  char *local_420;
  char *local_41c;

  local_42c = 1;
  uStack_428 = 0xe3;
  local_424 = "bt936ctrl/bt936control.cpp";
  local_420 = "void BT936Control::responseAT()";
  local_41c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_830,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe3);
  QDebug::operator<<(pQVar2,"----------ENTER!!responseAT ");
  QDebug::~QDebug((QDebug *)&local_830);
  local_830 = 0;
  memset(auStack_82c,0,0x3fd);
  local_42c = 0;
  memset(&uStack_428,0,0x3fd);
  do {
    while( true ) {
      iVar7 = 0;
      p_Var6 = a_Stack_8b0;
      do {
        iVar7 = iVar7 + 1;
        *p_Var6 = 0;
        p_Var6 = p_Var6 + 1;
      } while (iVar7 != 0x20);
      uVar3 = *(uint *)(this + 8);
      uVar5 = uVar3 & 0x1f;
      uVar8 = uVar3;
      if ((int)uVar3 < 0) {
        uVar8 = uVar3 + 0x1f;
      }
      if (-1 < (int)-uVar3) {
        uVar5 = -(-uVar3 & 0x1f);
      }
      a_Stack_8b0[(int)uVar8 >> 5] = a_Stack_8b0[(int)uVar8 >> 5] | 1 << (uVar5 & 0xff);
      select(uVar3 + 1,(fd_set *)a_Stack_8b0,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      uVar8 = *(uint *)(this + 8);
      uVar5 = uVar8;
      if ((int)uVar8 < 0) {
        uVar5 = uVar8 + 0x1f;
      }
      uVar3 = uVar8 & 0x1f;
      if (-1 < (int)-uVar8) {
        uVar3 = -(-uVar8 & 0x1f);
      }
      if ((1 << (uVar3 & 0xff) & a_Stack_8b0[(int)uVar5 >> 5]) != 0) break;
      local_8c0 = 0xf6;
      local_8c4 = 1;
      local_8bc = "bt936ctrl/bt936control.cpp";
      local_8b8 = "void BT936Control::responseAT()";
      local_8b4 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_8c8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf6);
      QDebug::operator<<(pQVar2,"----------responseAT FD_ISSET");
      QDebug::~QDebug(aQStack_8c8);
    }
    sVar4 = read(uVar8,(QDebug *)&local_830,0x400);
    for (iVar7 = 0; iVar7 < sVar4; iVar7 = iVar7 + 1) {
      if (DAT_0007f0fc == 0x3fe) {
        DAT_0007f0fc = 0;
      }
      else {
        QVar1 = ((QDebug *)&local_830)[iVar7];
        if ((QVar1 == (QDebug)0xd) || (QVar1 == (QDebug)0xa)) {
          if (DAT_0007f0fc != 0) {
            *(char *)((int)&local_42c + DAT_0007f0fc) = '\0';
            local_8c4 = 1;
            local_8c0 = 0x105;
            local_8bc = "bt936ctrl/bt936control.cpp";
            local_8b8 = "void BT936Control::responseAT()";
            local_8b4 = "default";
            DAT_0007f0fc = DAT_0007f0fc + 1;
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_8c8,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"command:");
            QDebug::operator<<(pQVar2,(char *)&local_42c);
            QDebug::~QDebug(aQStack_8c8);
            parseResponse(this,(char *)&local_42c);
            DAT_0007f0fc = 0;
          }
        }
        else {
          *(QDebug *)((int)&local_42c + DAT_0007f0fc) = QVar1;
          DAT_0007f0fc = DAT_0007f0fc + 1;
        }
      }
    }
  } while( true );
}
