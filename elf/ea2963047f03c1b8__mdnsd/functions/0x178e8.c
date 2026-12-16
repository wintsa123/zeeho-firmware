// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00011df0、FUN_0003cd9c、FUN_000124ca、FUN_00011df2，使用字符串 "mDNS_TimeNow called while holding mDNS lock. …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000178e8
// 地址：0x178e8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000178e8(int param_1)

{
  int iVar1;

  FUN_00011df0();
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0003cd9c(0,
                 "mDNS_TimeNow called while holding mDNS lock. This is incorrect. Code protected by lock should just use m->timenow."
                );
    if (*(int *)(param_1 + 0x234) == 0) {
      FUN_0003cd9c(0,"mDNS_TimeNow: m->mDNS_busy is %ld but m->timenow not set",
                   *(undefined4 *)(param_1 + 0x24));
    }
  }
  iVar1 = *(int *)(param_1 + 0x234);
  if (iVar1 == 0) {
    iVar1 = FUN_000124ca();
    iVar1 = *(int *)(param_1 + 0x230) + iVar1;
  }
  FUN_00011df2(param_1);
  return iVar1;
}
