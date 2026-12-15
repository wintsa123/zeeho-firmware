// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048ad0、FUN_00020e30、FUN_00020dc4、sendto、__errno_location，使用字符串 "Received ACK for block %d, expecting %d"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00048e30
// 地址：0x48e30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00048e30(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  ssize_t sVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int in_stack_fffffee4;
  undefined1 auStack_118 [2];
  undefined1 auStack_116 [258];

  switch(*param_1) {
  case 0:
    iVar13 = FUN_00048ad0();
    return iVar13;
  case 1:
    break;
  case 2:
    iVar13 = param_1[4];
    switch(param_2) {
    case 4:
    case 6:
      if (param_2 == 4) {
        sVar3 = CONCAT11(*(undefined1 *)(param_1[0x50] + 2),*(undefined1 *)(param_1[0x50] + 3));
        if ((*(short *)(param_1 + 0x4f) != sVar3) &&
           (*(short *)(param_1 + 0x4f) != 0 || sVar3 != -1)) {
          FUN_00020e30(iVar13,"Received ACK for block %d, expecting %d");
          iVar11 = param_1[6];
          param_1[6] = iVar11 + 1;
          if ((int)param_1[8] < iVar11 + 1) {
            FUN_00020dc4(iVar13,"tftp_tx: giving up waiting for block %d ack",
                         *(undefined2 *)(param_1 + 0x4f));
            return 0x37;
          }
          sVar6 = sendto(param_1[5],(void *)param_1[0x51],param_1[0x4c] + 4,0x4000,
                         (sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
          if (sVar6 < 0) {
            piVar7 = __errno_location();
            uVar12 = FUN_00046d4c(*piVar7,auStack_118,0x100);
            FUN_00020dc4(iVar13,"%s",uVar12);
            return 0x37;
          }
          return 0;
        }
        time(param_1 + 9);
        *(short *)(param_1 + 0x4f) = *(short *)(param_1 + 0x4f) + 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x4f) = 1;
      }
      iVar11 = 0;
      param_1[6] = 0;
      *(undefined1 *)param_1[0x51] = 0;
      *(undefined1 *)(param_1[0x51] + 1) = 3;
      uVar2 = *(undefined2 *)(param_1 + 0x4f);
      *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
      *(char *)(param_1[0x51] + 3) = (char)uVar2;
      iVar9 = param_1[0x4d];
      if ((*(ushort *)(param_1 + 0x4f) < 2) || (iVar9 <= (int)param_1[0x4c])) {
        iVar11 = 0;
        param_1[0x4c] = 0;
        *(int *)(param_1[4] + 0x108) = param_1[0x51] + 4;
        do {
          iVar11 = FUN_000495ec(iVar13,iVar9 - iVar11,auStack_118 + -4);
          if (iVar11 != 0) {
            return iVar11;
          }
          iVar9 = param_1[0x4d];
          iVar11 = param_1[0x4c] + in_stack_fffffee4;
          iVar5 = *(int *)(param_1[4] + 0x108);
          iVar1 = 0;
          if (in_stack_fffffee4 != 0) {
            iVar1 = iVar11 - iVar9;
          }
          param_1[0x4c] = iVar11;
          *(int *)(param_1[4] + 0x108) = iVar5 + in_stack_fffffee4;
        } while (iVar1 < 0 != (in_stack_fffffee4 != 0 && SBORROW4(iVar11,iVar9)));
        sVar6 = sendto(param_1[5],(void *)param_1[0x51],iVar11 + 4,0x4000,
                       (sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
        if (sVar6 < 0) {
          piVar7 = __errno_location();
          iVar11 = 0x37;
          uVar12 = FUN_00046d4c(*piVar7,auStack_118,0x100);
          FUN_00020dc4(iVar13,"%s",uVar12);
        }
        else {
          uVar8 = param_1[0x4c];
          uVar10 = *(uint *)(iVar13 + 0x98);
          *(uint *)(iVar13 + 0x98) = uVar10 + uVar8;
          *(uint *)(iVar13 + 0x9c) =
               *(int *)(iVar13 + 0x9c) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar10,uVar8);
          FUN_0003e644(iVar13);
          iVar11 = 0;
        }
      }
      else {
        *param_1 = 3;
      }
      break;
    case 5:
      iVar11 = 0;
      *param_1 = 3;
      *(undefined1 *)param_1[0x51] = 0;
      *(undefined1 *)(param_1[0x51] + 1) = 5;
      uVar2 = *(undefined2 *)(param_1 + 0x4f);
      *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
      *(char *)(param_1[0x51] + 3) = (char)uVar2;
      sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
      *param_1 = 3;
      break;
    case 7:
      param_1[6] = param_1[6] + 1;
      FUN_00020e30(iVar13,"Timeout waiting for block %d ACK.  Retries = %d",
                   *(short *)(param_1 + 0x4f) + 1);
      if ((int)param_1[8] < (int)param_1[6]) {
        param_1[2] = 0xffffff9d;
        *param_1 = 3;
        return 0;
      }
      sVar6 = sendto(param_1[5],(void *)param_1[0x51],param_1[0x4c] + 4,0x4000,
                     (sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
      if (sVar6 < 0) {
        piVar7 = __errno_location();
        iVar11 = 0x37;
        uVar12 = FUN_00046d4c(*piVar7,auStack_118,0x100);
        FUN_00020dc4(iVar13,"%s",uVar12);
      }
      else {
        FUN_0003e644(iVar13);
        iVar11 = 0;
      }
      break;
    default:
      iVar11 = 0;
      FUN_00020dc4(iVar13,"tftp_tx: internal error, event: %i",param_2);
    }
    return iVar11;
  case 3:
    FUN_00020e30(param_1[4],"%s","TFTP finished");
    return 0;
  default:
    FUN_00020dc4(param_1[4],"%s","Internal state machine error");
    return 0x47;
  }
  uVar12 = param_1[4];
  switch(param_2) {
  case 3:
    sVar3 = CONCAT11(*(undefined1 *)(param_1[0x50] + 2),*(undefined1 *)(param_1[0x50] + 3));
    if ((short)(*(short *)(param_1 + 0x4f) + 1) == sVar3) {
      param_1[6] = 0;
    }
    else {
      if (*(short *)(param_1 + 0x4f) != sVar3) {
        FUN_00020e30(uVar12,"Received unexpected DATA packet block %d, expecting block %d",sVar3);
        return 0;
      }
      FUN_00020e30(uVar12,"Received last DATA packet block %d again.",sVar3);
    }
    *(short *)(param_1 + 0x4f) = sVar3;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 4;
    uVar2 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar2;
    sVar6 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (-1 < sVar6) {
      if (param_1[0x4d] + 3 < (int)param_1[0x4b]) {
        uVar12 = 1;
      }
      else {
        uVar12 = 3;
      }
      *param_1 = uVar12;
      time(param_1 + 9);
      return 0;
    }
    piVar7 = __errno_location();
    uVar4 = FUN_00046d4c(*piVar7,auStack_118,0x100);
    FUN_00020dc4(uVar12,"%s",uVar4);
    iVar13 = 0x37;
    break;
  default:
    FUN_00020dc4(uVar12,"%s","tftp_rx: internal error",param_4);
    return 0x47;
  case 5:
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 5;
    uVar2 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar2;
    sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),param_1[0x4a]);
    iVar13 = 0;
    *param_1 = 3;
    break;
  case 6:
    *(undefined2 *)(param_1 + 0x4f) = 0;
    param_1[6] = 0;
    *(undefined1 *)param_1[0x51] = 0;
    *(undefined1 *)(param_1[0x51] + 1) = 4;
    uVar2 = *(undefined2 *)(param_1 + 0x4f);
    *(char *)(param_1[0x51] + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(param_1[0x51] + 3) = (char)uVar2;
    sVar6 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (-1 < sVar6) {
      *param_1 = 1;
      time(param_1 + 9);
      return 0;
    }
    piVar7 = __errno_location();
    uVar4 = FUN_00046d4c(*piVar7,auStack_118,0x100);
    FUN_00020dc4(uVar12,"%s",uVar4);
    iVar13 = 0x37;
    break;
  case 7:
    param_1[6] = param_1[6] + 1;
    FUN_00020e30(uVar12,"Timeout waiting for block %d ACK.  Retries = %d",
                 *(short *)(param_1 + 0x4f) + 1);
    if ((int)param_1[8] < (int)param_1[6]) {
      param_1[2] = 0xffffff9d;
      *param_1 = 3;
      return 0;
    }
    sVar6 = sendto(param_1[5],(void *)param_1[0x51],4,0x4000,(sockaddr *)(param_1 + 0x2a),
                   param_1[0x4a]);
    if (sVar6 < 0) {
      piVar7 = __errno_location();
      uVar4 = FUN_00046d4c(*piVar7,auStack_118,0x100);
      FUN_00020dc4(uVar12,"%s",uVar4);
      iVar13 = 0x37;
    }
    else {
      iVar13 = 0;
    }
  }
  return iVar13;
}
