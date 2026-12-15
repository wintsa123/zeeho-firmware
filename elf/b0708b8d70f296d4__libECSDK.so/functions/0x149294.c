// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putDeletionRecordWithLimit、SetNewRData、putDeleteRRSetWithLimit、PutResourceRecordTTLWithLimit、GetRRDisplayString_rdb，使用字符串 "BuildUpdateMessage: Error formatting message …"，并访问全局量 LAB_00149342，根据条件分支处理。
// 名称：FUN_00149294
// 地址：0x149294
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00149294(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_3 + 0xdc);
  iVar4 = param_3 + 4;
  if (uVar3 == 3) {
    *(undefined4 *)(param_3 + 0xe4) = 0;
    iVar1 = putDeletionRecordWithLimit(param_1 + 0x5964,param_2,iVar4);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    if (uVar3 == 2) {
      *(undefined4 *)(param_3 + 0xdc) = 5;
    }
    else if ((uVar3 & 0xfffffffd) != 5) {
      *(undefined4 *)(param_3 + 0xdc) = 1;
    }
    if (*(char *)(param_3 + 4) != '\x04') {
      *(undefined1 *)(param_3 + 0x7f) = 1;
    }
    if (((*(short *)(param_3 + 6) == 0x21) && (*(char *)(param_3 + 0x44) == '\x02')) &&
       (*(short *)(param_3 + 0x118) != 0)) {
      *(short *)(*(int *)(param_3 + 0x24) + 8) = *(short *)(param_3 + 0x118);
    }
    if (*(int *)(param_3 + 0xdc) == 7) {
      SetNewRData(iVar4,*(undefined4 *)(param_3 + 0x154),*(undefined2 *)(param_3 + 0x14c));
      param_2 = putDeletionRecordWithLimit(param_1 + 0x5964,param_2,iVar4,param_4);
      if (param_2 == 0) goto LAB_00149342;
      SetNewRData(iVar4,*(undefined4 *)(param_3 + 0x158),*(undefined2 *)(param_3 + 0x14e));
    }
    else if ((*(char *)(param_3 + 4) - 0x10U & 0xef) == 0) {
      param_2 = putDeleteRRSetWithLimit
                          (param_1 + 0x5964,param_2,*(undefined4 *)(param_3 + 0x20),
                           *(undefined2 *)(param_3 + 6),param_4);
      if (param_2 == 0) goto LAB_00149342;
    }
    else if (param_2 == 0 && *(char *)(param_3 + 4) != '\b') goto LAB_00149342;
    iVar1 = PutResourceRecordTTLWithLimit
                      (param_1 + 0x5964,param_2,param_1 + 0x596c,iVar4,
                       *(undefined4 *)(param_3 + 0xc),param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_00149342:
  uVar2 = GetRRDisplayString_rdb(iVar4,*(int *)(param_3 + 0x24) + 4,param_1 + 0x37);
  LogMsgWithLevel(0,"BuildUpdateMessage: Error formatting message for %s",uVar2);
  return 0;
}
