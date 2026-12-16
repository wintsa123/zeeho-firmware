// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、FUN_00048238、sendto、time、__errno_location，使用字符串 "%s"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00048568
// 地址：0x48568
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00048568(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_118 [264];
  undefined4 uStack_10;

  uStack_10 = param_4;
  FUN_00020e30(param_1[4],"%s","Connected for receive");
  *param_1 = 1;
  iVar6 = FUN_00048238(param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  uVar7 = param_1[4];
  switch(param_2) {
  case 3:
    sVar2 = CONCAT11(*(undefined1 *)(param_1[0x50] + 2),*(undefined1 *)(param_1[0x50] + 3));
    if ((short)(*(short *)(param_1 + 0x4f) + 1) == sVar2) {
      param_1[6] = 0;
    }
    else {
      if (*(short *)(param_1 + 0x4f) != sVar2) {
        FUN_00020e30(uVar7,"Received unexpected DATA packet block %d, expecting block %d",sVar2);
        return 0;
      }
      FUN_00020e30(uVar7,"Received last DATA packet block %d again.",sVar2);
    }
    *(short *)(param_1 + 0x4f) = sVar2;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 4;
    uVar1 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar1;
    sVar3 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (-1 < sVar3) {
      if (param_1[0x4d] + 3 < (int)param_1[0x4b]) {
        uVar7 = 1;
      }
      else {
        uVar7 = 3;
      }
      *param_1 = uVar7;
      time(param_1 + 9);
      return 0;
    }
    piVar4 = __errno_location();
    uVar5 = FUN_00046d4c(*piVar4,auStack_118,0x100);
    FUN_00020dc4(uVar7,"%s",uVar5);
    iVar6 = 0x37;
    break;
  default:
    FUN_00020dc4(uVar7,"%s","tftp_rx: internal error",uStack_10);
    return 0x47;
  case 5:
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 5;
    uVar1 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar1;
    sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
    iVar6 = 0;
    *param_1 = 3;
    break;
  case 6:
    *(undefined2 *)(param_1 + 0x4f) = 0;
    param_1[6] = 0;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 4;
    uVar1 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar1;
    sVar3 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (-1 < sVar3) {
      *param_1 = 1;
      time(param_1 + 9);
      return 0;
    }
    piVar4 = __errno_location();
    uVar5 = FUN_00046d4c(*piVar4,auStack_118,0x100);
    FUN_00020dc4(uVar7,"%s",uVar5);
    iVar6 = 0x37;
    break;
  case 7:
    param_1[6] = param_1[6] + 1;
    FUN_00020e30(uVar7,"Timeout waiting for block %d ACK.  Retries = %d",
                 *(short *)(param_1 + 0x4f) + 1);
    if ((int)param_1[8] < (int)param_1[6]) {
      param_1[2] = 0xffffff9d;
      *param_1 = 3;
      return 0;
    }
    sVar3 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      uVar5 = FUN_00046d4c(*piVar4,auStack_118,0x100);
      FUN_00020dc4(uVar7,"%s",uVar5);
      iVar6 = 0x37;
    }
    else {
      iVar6 = 0;
    }
  }
  return iVar6;
}
