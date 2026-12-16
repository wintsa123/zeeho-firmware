// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00084320、free、FUN_00020f40，操作全局量 LAB_00083664_1、LAB_0008366a_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083e30
// 地址：0x83e30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083e30(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(&LAB_00083664_1,0,param_1);
  FUN_000257a0(&LAB_0008366a_1,0,param_1);
  FUN_00084320(*(undefined4 *)((int)param_1 + 0x94));
  free(*(void **)((int)param_1 + 0xa0));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0xa8));
  free(*(void **)((int)param_1 + 0xdc));
  free(param_1);
  return;
}
