// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a10c、FUN_00057bb0、FUN_0004a0bc、FUN_0004971e、strerror，使用字符串 "Stop"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a220
// 地址：0x4a220
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004a220(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = FUN_0004a10c();
  if (iVar1 != 10) {
    iVar1 = FUN_00057bb0(*(undefined4 *)(*(int *)*param_1 + 0x30),param_1 + 6,param_2);
    return iVar1;
  }
  uVar2 = FUN_0004a0bc(param_1,0,0x5aU - param_2 & 0xff);
  iVar1 = FUN_0004971e(*param_1,uVar2,0,0,0,0);
  uVar2 = param_1[4];
  uVar5 = param_1[5];
  if (param_2 == 0) {
    pcVar4 = "Stop";
  }
  else {
    pcVar4 = "Start";
  }
  pcVar3 = strerror(-iVar1);
  FUN_000337a0(2,"nl80211: %s P2P Device %s (0x%llx): %s",pcVar4,param_1 + 6,uVar2,uVar5,pcVar3);
  return iVar1;
}
