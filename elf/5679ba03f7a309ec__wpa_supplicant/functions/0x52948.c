// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a、FUN_00052790，根据条件分支处理。
// 名称：FUN_00052948
// 地址：0x52948
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052948(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;

  if ((uint)(*param_1 - param_1[1]) < 5) {
    return;
  }
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  FUN_00052790(param_1,param_2);
  FUN_00052790(param_1,param_3);
  FUN_00052790(param_1,1);
  iVar2 = FUN_00020f7a(param_1,0);
  iVar2 = (iVar2 - (int)puVar1) + -2;
  *puVar1 = (char)iVar2;
  puVar1[1] = (char)((uint)iVar2 >> 8);
  return;
}
