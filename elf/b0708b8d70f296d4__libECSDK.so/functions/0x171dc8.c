// 功能：实现 send_：设置、写入或发送数据；调用 send、__errno_location、ecLog、socket、strerror，使用字符串 "[%s]send: socket(%s:%d) interrupted"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：send_
// 地址：0x171dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ssize_t send_(int param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar10 = 0;
  iVar11 = 0;
  while( true ) {
    while( true ) {
      iVar1 = (**(code **)(ecContext + 0xc))();
      if (param_3 == 0 || iVar1 == 0) {
        return iVar10;
      }
      sVar2 = send(*(int *)(param_1 + 0x50),(void *)(param_2 + iVar10),param_3,0);
      piVar3 = __errno_location();
      if (sVar2 < 1) break;
      iVar10 = iVar10 + sVar2;
      param_3 = param_3 - sVar2;
      iVar11 = 0;
      if (param_4 == 0) {
        return sVar2;
      }
    }
    iVar1 = param_1 + 0x28;
    iVar12 = *piVar3;
    pcVar7 = *(code **)(param_1 + 0x1c);
    if (sVar2 == 0) break;
    if (iVar12 == 4) {
      uVar4 = (*pcVar7)();
      ecLog(1,3,&DAT_0029ecec,"[%s]send: socket(%s:%d) interrupted",uVar4,iVar1,
            *(undefined4 *)(param_1 + 0x48));
    }
    else {
      if (iVar12 != 0xb) {
        uVar4 = (*pcVar7)();
        uVar6 = *(undefined4 *)(param_1 + 0x48);
        uVar9 = *(undefined4 *)(param_1 + 0x50);
        pcVar5 = strerror(iVar12);
        pcVar8 = "[%s]send: socket(%s:%d) failed to read mSock=%d, errno=%d, %s";
        goto LAB_00171ee8;
      }
      uVar4 = (*pcVar7)();
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      pcVar5 = strerror(0xb);
      iVar12 = iVar11 + 1;
      ecLog(1,3,&DAT_0029ecec,"[%s]send: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
            uVar4,iVar1,uVar6,sVar2,iVar11,0xb,pcVar5);
      iVar11 = iVar12;
      if (*(int *)(param_1 + 0x4c) < iVar12) {
        (**(code **)(param_1 + 0x18))(param_1,0xb);
        return iVar10;
      }
    }
  }
  uVar4 = (*pcVar7)();
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  uVar9 = *(undefined4 *)(param_1 + 0x50);
  pcVar5 = strerror(iVar12);
  pcVar8 = "[%s]send: socket(%s:%d) closed, mSock=%d, errno=%d, %s";
LAB_00171ee8:
  ecLog(1,4,"ERROR",pcVar8,uVar4,iVar1,uVar6,uVar9,iVar12,pcVar5);
  (**(code **)(param_1 + 0x18))(param_1,0xffffffff);
  return sVar2;
}
