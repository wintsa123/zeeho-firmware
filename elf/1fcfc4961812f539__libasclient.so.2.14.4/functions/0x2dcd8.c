// 功能：实现 send：设置、写入或发送数据；调用 AudioConnection::send、audioPrint、__errno_location、strerror、failed，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：send
// 地址：0x2dcd8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::send(unsigned char const*, int) */

uint __thiscall AudioConnection::send(AudioConnection *this,uchar *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(this + 8);
  if (piVar5 == (int *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","send",0x13d,
               "pSocket is null\n");
    uVar1 = 1;
  }
  else {
    iVar4 = 0;
    do {
      uVar1 = ::send(*piVar5,param_1,param_2,0x4000);
      if (0 < (int)uVar1) break;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","send",0x14e,
                 "send failed(%d) errno:%s %d, reTry=%d\n",uVar1,pcVar3,*piVar2,iVar4);
      AudioSleep(10);
      if (uVar1 == 0xffffffff) {
        if (*piVar2 != 0xb) break;
      }
      else if (uVar1 != 0) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xb);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}
