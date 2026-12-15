// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000763b0、FUN_00074856、FUN_00033dac、FUN_0007860c、FUN_000337a0，使用字符串 "DPP: Failed to extract C-sign-key"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005bb26
// 地址：0x5bb26
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005bb26(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_000763b0(*(undefined4 *)(param_1 + 0x10),1);
  if (iVar1 == 0) {
    pcVar4 = "DPP: Failed to extract C-sign-key";
    uVar2 = 3;
  }
  else {
    local_20 = *(int *)(iVar1 + 8);
    local_1c = *(undefined4 *)(iVar1 + 4);
    iVar3 = FUN_00074856(1,&local_20,&local_1c,param_1 + 0x14);
    FUN_00033dac(iVar1);
    if (-1 < iVar3) {
      iVar1 = FUN_0007860c(param_1 + 0x14,0x20,0);
      *(int *)(param_1 + 0x34) = iVar1;
      return -(uint)(iVar1 == 0);
    }
    pcVar4 = "DPP: Failed to derive kid for C-sign-key";
    uVar2 = 2;
  }
  FUN_000337a0(uVar2,pcVar4);
  return -1;
}
