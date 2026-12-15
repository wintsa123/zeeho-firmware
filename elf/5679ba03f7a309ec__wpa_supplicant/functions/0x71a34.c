// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_0001e012、FUN_000262c0、FUN_000204c8，使用字符串 "WPS: Failed to update configuration"，并访问全局量 LAB_00071a98_1，根据条件分支处理。
// 名称：FUN_00071a34
// 地址：0x71a34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071a34(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  FUN_000257a0(&LAB_00071a98_1,param_1,0);
  for (piVar1 = (int *)**(int **)(param_1 + 0xcc); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((piVar1[0x8f] != 0) && (piVar1[0x8e] != 0)) {
      piVar1[0x8e] = 0;
      piVar1[0x8f] = 0;
      iVar2 = iVar2 + 1;
      FUN_0001e012(param_1,piVar1);
    }
  }
  if (iVar2 != 0) {
    if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x58) != 0) &&
       (iVar2 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar2 != 0)) {
      FUN_000204c8(2,"WPS: Failed to update configuration");
      return;
    }
  }
  return;
}
