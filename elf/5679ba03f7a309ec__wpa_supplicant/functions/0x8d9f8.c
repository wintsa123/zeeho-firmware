// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00020f40、free、FUN_0008e918，操作全局量 LAB_0008d1ca_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d9f8
// 地址：0x8d9f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d9f8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x5c);
  FUN_000257a0(&LAB_0008d1ca_1,param_1,param_2);
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    FUN_00020f40(**(undefined4 **)(param_2 + 0x60));
    free(*(void **)(param_2 + 0x60));
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x5c) = 0;
  FUN_0008e918(iVar1);
  return;
}
