// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、d、FUN_00057610，使用字符串 "UP"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047fd0
// 地址：0x47fd0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00047fd0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  pcVar1 = "UP";
  if (param_2 == 0) {
    pcVar1 = "DORMANT";
  }
  FUN_000337a0(2,"nl80211: Set %s operstate %d->%d (%s)",param_1 + 6,piVar3[0x76],param_2,pcVar1,
               param_3);
  piVar3[0x76] = param_2;
  if (param_2 == 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = 6;
  }
  FUN_00057610(*(undefined4 *)(*piVar3 + 0x1c),piVar3[0x11],0xffffffff,uVar2);
  return;
}
