// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c85d4、FUN_000c8514、FUN_000c861e、FUN_000c8578，使用字符串 "result"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ed9c
// 地址：0x2ed9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002ed9c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00020e90(1000);
  if (iVar1 != 0) {
    FUN_000c85d4(iVar1,0);
    FUN_000c8514(iVar1,"result",param_1);
    if (param_2 != 0) {
      FUN_000c861e(iVar1);
      iVar2 = FUN_000c8578(iVar1,"ssid64",param_2,param_3);
      if (iVar2 < 0) {
        FUN_00020f40(iVar1);
        return 0;
      }
    }
    if (param_4 != 0) {
      FUN_000c861e(iVar1);
      FUN_000c8524(iVar1,"channelList",param_4);
    }
    FUN_000c85f4(iVar1);
    FUN_000208cc(2,0xf8000,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  }
  return iVar1;
}
