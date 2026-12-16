// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000770f8、FUN_000771c8、FUN_00077298，根据条件分支处理。
// 名称：FUN_0006355c
// 地址：0x6355c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006355c(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6)

{
  size_t sVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0x20) {
    sVar1 = strlen(param_4);
    uVar2 = FUN_000770f8(param_2,param_3,0,param_4,sVar1,param_5,param_6);
  }
  else if (param_1 == 0x30) {
    sVar1 = strlen(param_4);
    uVar2 = FUN_000771c8(param_2,param_3,0,param_4,sVar1,param_5,param_6);
  }
  else if (param_1 == 0x40) {
    pcVar3 = param_4;
    sVar1 = strlen(param_4);
    uVar2 = FUN_00077298(param_2,param_3,0,param_4,sVar1,param_5,param_6,pcVar3);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
