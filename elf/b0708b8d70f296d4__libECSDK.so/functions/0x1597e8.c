// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSPlatformSendRawPacket、LogMsgWithLevel，使用字符串 "SendARP: No interface with InterfaceID %p fou…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001597e8
// 地址：0x1597e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001597e8(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  piVar3 = *(int **)(param_1 + 0x1fd4);
  if (piVar3 != (int *)0x0) {
    iVar5 = piVar3[0x50a];
    while( true ) {
      if (iVar5 == param_2) {
        puVar6 = (undefined1 *)(param_1 + 0x596f);
        puVar2 = (undefined1 *)(param_3 + -1);
        do {
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar2;
        } while (puVar2 != (undefined1 *)(param_3 + 5));
        puVar6 = (undefined1 *)(param_1 + 0x5976);
        do {
          puVar1 = puVar6 + 1;
          *puVar6 = (char)piVar3[0x515];
          puVar6 = puVar1;
        } while (puVar1 != (undefined1 *)(param_1 + 0x597c));
        *(undefined1 *)(param_1 + 0x597c) = 8;
        *(undefined1 *)(param_1 + 0x597d) = 0x42;
        puVar6 = (undefined1 *)(param_1 + 0x597e);
        do {
          puVar1 = puVar6;
          *puVar1 = 0xff;
          puVar6 = puVar1 + 1;
        } while ((undefined1 *)(param_1 + 0x5984) != puVar1 + 1);
        puVar6 = (undefined1 *)(param_1 + 0x5983);
        do {
          puVar4 = (undefined1 *)(param_3 + -1);
          puVar7 = puVar6;
          do {
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
            *puVar7 = *puVar4;
          } while (puVar2 != puVar4);
          puVar6 = puVar6 + 6;
        } while ((undefined1 *)(param_1 + 0x59e3) != puVar6);
        puVar2 = (undefined1 *)(param_4 + -1);
        puVar6 = (undefined1 *)(param_1 + 0x59e3);
        do {
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar2;
        } while (puVar6 != (undefined1 *)(param_1 + 0x59e9));
        mDNSPlatformSendRawPacket(param_1 + 0x5970,puVar1 + 0x67,param_2);
        *(undefined4 *)(param_1 + 0x5970) = 0xffffffff;
        *(undefined2 *)(param_1 + 0x5974) = 0xffff;
        mDNSPlatformSendRawPacket(param_1 + 0x5970,puVar1 + 0x67,param_2);
        return;
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) break;
      iVar5 = piVar3[0x50a];
    }
  }
  LogMsgWithLevel(0,"SendARP: No interface with InterfaceID %p found",param_2);
  return;
}
