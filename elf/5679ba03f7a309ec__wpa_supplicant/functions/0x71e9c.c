// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020fc0、FUN_000204c8，使用字符串 "WPS: Cannot allocate memory for vendor_ext_m1"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071e9c
// 地址：0x71e9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071e9c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  FUN_00020f40(*param_2);
  *param_2 = 0;
  if (*(int *)(*param_1 + 0x110) != 0) {
    iVar1 = FUN_00020fc0();
    *param_2 = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(5,"WPS: Cannot allocate memory for vendor_ext_m1",extraout_r2,param_4);
      return;
    }
  }
  return;
}
