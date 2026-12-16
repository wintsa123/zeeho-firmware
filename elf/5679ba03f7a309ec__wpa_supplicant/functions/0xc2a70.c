// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、FUN_0002a5f4、FUN_00020a34、free、FUN_000c0aee，使用字符串 "SME: Remove mobility domain"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c2a70
// 地址：0xc2a70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2a70(int param_1)

{
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0xa38));
  *(undefined4 *)(param_1 + 0xa38) = 0;
  FUN_0002a5f4(param_1 + 0x9e8);
  if ((*(int *)(param_1 + 0x9a4) != 0) || (*(int *)(param_1 + 0x99c) != 0)) {
    FUN_00020a34(param_1,2,"SME: Remove mobility domain");
    free(*(void **)(param_1 + 0x9a4));
    *(undefined4 *)(param_1 + 0x9a4) = 0;
    *(undefined4 *)(param_1 + 0x9a8) = 0;
    *(undefined4 *)(param_1 + 0x99c) = 0;
  }
  FUN_000c0aee(param_1);
  return;
}
