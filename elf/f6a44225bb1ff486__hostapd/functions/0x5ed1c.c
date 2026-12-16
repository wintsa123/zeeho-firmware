// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00078ef0、FUN_00078e30、FUN_00078f3a、FUN_00078e94，使用字符串 "result"，根据条件分支处理，返回处理结果。
// 名称：FUN_0005ed1c
// 地址：0x5ed1c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005ed1c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00033cfc(1000);
  if (iVar1 != 0) {
    FUN_00078ef0(iVar1,0);
    FUN_00078e30(iVar1,"result",param_1);
    if (param_2 != 0) {
      FUN_00078f3a(iVar1);
      iVar2 = FUN_00078e94(iVar1,"ssid64",param_2,param_3);
      if (iVar2 < 0) {
        FUN_00033dac(iVar1);
        return 0;
      }
    }
    if (param_4 != 0) {
      FUN_00078f3a(iVar1);
      FUN_00078e40(iVar1,"channelList",param_4);
    }
    FUN_00078f10(iVar1);
    FUN_00033848(2,"DPP: connStatus JSON",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
  }
  return iVar1;
}
