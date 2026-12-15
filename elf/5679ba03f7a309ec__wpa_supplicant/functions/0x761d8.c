// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075faa、FUN_00075ff0、FUN_00076038、FUN_00076080、FUN_000760c8，根据条件分支处理，返回处理结果。
// 名称：FUN_000761d8
// 地址：0x761d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000761d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00075faa();
  if ((((iVar1 == 0) && (iVar1 = FUN_00075ff0(param_1,param_2), iVar1 == 0)) &&
      (iVar1 = FUN_00076038(param_1,param_2), iVar1 == 0)) &&
     ((iVar1 = FUN_00076080(param_1,param_2), iVar1 == 0 &&
      (iVar1 = FUN_000760c8(param_1,param_2), iVar1 == 0)))) {
    iVar1 = FUN_00076190(param_1,param_2);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
