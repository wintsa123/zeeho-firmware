// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy，使用字符串 "%s: Locking Failure! mDNS_busy (%ld) != mDNS_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001585a4
// 地址：0x1585a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001585a4(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x3c) == 0) {
    return;
  }
  *(undefined1 *)(param_2 + 0x7c) = 1;
  iVar1 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "AcknowledgeRecord",*(int *)(param_1 + 0x2c),iVar1);
  }
  (**(code **)(param_2 + 0x3c))(param_1,param_2,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) == iVar1) {
    *(int *)(param_1 + 0x30) = iVar1 + -1;
    return;
  }
  LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                  "AcknowledgeRecord",*(int *)(param_1 + 0x2c),iVar1);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  return;
}
