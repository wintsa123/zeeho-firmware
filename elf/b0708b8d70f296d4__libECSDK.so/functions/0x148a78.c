// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 putQuestion、LogMsgWithLevel、mDNS_SetupResourceRecord、PutResourceRecordTTLWithLimit，使用字符串 "ERROR: putLLQ - putQuestion"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148a78
// 地址：0x148a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00148a78(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38c [4];
  undefined1 auStack_388 [4];
  undefined2 local_384;
  undefined4 local_37c;
  int local_368;

  iVar1 = putQuestion(param_1,param_2,param_1 + 0x22f8,param_3 + 0x134,
                      *(undefined2 *)(param_3 + 0x234),*(undefined2 *)(param_3 + 0x236));
  if (iVar1 == 0) {
    LogMsgWithLevel(0,"ERROR: putLLQ - putQuestion");
    iVar1 = 0;
  }
  else {
    mDNS_SetupResourceRecord(auStack_38c,0,0,0x29,0x1194,0x20,0,0,0);
    local_37c = 0x180018;
    local_384 = 0x5a0;
    *(undefined1 *)(local_368 + 5) = 0;
    *(undefined1 *)(local_368 + 4) = 1;
    uVar2 = *param_4;
    uVar3 = param_4[2];
    uVar4 = param_4[3];
    *(undefined4 *)(local_368 + 0xc) = param_4[1];
    *(undefined4 *)(local_368 + 0x10) = uVar3;
    *(undefined4 *)(local_368 + 0x14) = uVar4;
    *(undefined4 *)(local_368 + 8) = uVar2;
    *(undefined4 *)(local_368 + 0x18) = param_4[4];
    iVar1 = PutResourceRecordTTLWithLimit(param_1,iVar1,param_1 + 10,auStack_388,0,param_1 + 0x22f8)
    ;
    if (iVar1 == 0) {
      LogMsgWithLevel(0,"ERROR: putLLQ - PutResourceRecordTTLJumbo");
    }
  }
  return iVar1;
}
