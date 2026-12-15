// 功能：实现 mDNS_PurgeCacheResourceRecord：清理、释放相关资源或注销对象；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、FUN_0015ad5c，使用字符串 "mDNS_PurgeCacheResourceRecord: Lock not held!…"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_PurgeCacheResourceRecord
// 地址：0x15b110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_PurgeCacheResourceRecord(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,
                    "mDNS_PurgeCacheResourceRecord: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  *(undefined4 *)(param_2 + 0x44) = 4;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(int *)(param_2 + 0x30) = iVar1 + mDNSPlatformOneSecond * -0x3c;
  FUN_0015ad5c(param_1,param_2);
  return;
}
