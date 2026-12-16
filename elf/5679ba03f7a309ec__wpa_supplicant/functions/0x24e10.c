// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free，使用字符串 "WMM AC: Clear saved tspecs"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024e10
// 地址：0x24e10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024e10(int param_1)

{
  if (*(int *)(param_1 + 0xe1c) != 0) {
    FUN_000204c8(2,"WMM AC: Clear saved tspecs");
    free(*(void **)(param_1 + 0xe1c));
    *(undefined4 *)(param_1 + 0xe1c) = 0;
    *(undefined1 *)(param_1 + 0xe20) = 0;
  }
  return;
}
