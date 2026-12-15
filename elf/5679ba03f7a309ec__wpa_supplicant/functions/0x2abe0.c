// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b17e6、FUN_000b13bc、FUN_000b16c6、free，包含循环遍历。
// 名称：FUN_0002abe0
// 地址：0x2abe0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002abe0(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    FUN_000b17e6(param_1[3],1);
    FUN_000b13bc(param_1[5],1);
    FUN_000b16c6(param_1[2]);
    pvVar1 = (void *)*param_1;
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
