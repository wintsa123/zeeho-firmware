// 功能：实现 send：设置、写入或发送数据；调用 XOSAL::Connection::send、LogPrint、__errno_location、strerror、failed，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：send
// 地址：0x143c0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::send(unsigned char*, int) */

ssize_t __thiscall XOSAL::Connection::send(Connection *this,uchar *param_1,int param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(this + 8);
  if (piVar5 == (int *)0x0) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Connection.cpp","send",0x17b,
             "pSocket is null\n");
    return -1;
  }
  iVar4 = 0;
  do {
    while( true ) {
      sVar1 = ::send(*piVar5,param_1,param_2,0x4000);
      if (0 < sVar1) {
        return sVar1;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Connection.cpp","send",0x18c,
               "send failed(%d) errno:%s %d, reTry=%d\n",sVar1,pcVar3,*piVar2,iVar4);
      Sleep::sleep(10);
      if (sVar1 == -1) break;
      if (sVar1 != 0) {
        return sVar1;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 0xb) {
        return 0;
      }
    }
    if (*piVar2 != 0xb) {
      return -1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xb);
  return -1;
}
