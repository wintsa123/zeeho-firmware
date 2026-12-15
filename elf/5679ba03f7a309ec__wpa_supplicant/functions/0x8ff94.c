// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ff94
// 地址：0x8ff94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008ff94(int param_1,void *param_2,size_t param_3)

{
  undefined1 *puVar1;

  if (param_2 != (void *)0x0) {
    free(*(void **)(param_1 + 0x138));
    puVar1 = malloc(param_3 + 1);
    *(undefined1 **)(param_1 + 0x138) = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = (char)param_3;
      memcpy(puVar1 + 1,param_2,param_3);
      return;
    }
  }
  return;
}
