// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00017754、FUN_00015fb8，使用字符串 "PurgeorReconfirmCacheRecord: Purging Resource…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00017860
// 地址：0x17860
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00017860(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((*(char *)(param_2 + 4) == -0x10) || ((*(ushort *)(param_2 + 6) & 0xffdf) == 1)) ||
     (*(ushort *)(param_2 + 6) == 0x1c)) {
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"PurgeorReconfirmCacheRecord: Purging Resourcerecord %s, RecordType %x",uVar1,
                   *(undefined1 *)(param_2 + 4));
    }
    FUN_00017754(param_1,param_2);
    return;
  }
  if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"PurgeorReconfirmCacheRecord: Reconfirming Resourcerecord %s, RecordType %x",
                 uVar1,*(undefined1 *)(param_2 + 4));
  }
  FUN_00015fb8(param_1,param_2,DAT_0006414c * 5,param_4);
  return;
}
