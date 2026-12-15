// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011c0c、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b1f4
// 地址：0x2b1f4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002b1f4(void *param_1)

{
  FUN_00011c0c(*(undefined4 *)((int)param_1 + 4));
  if (*(void **)((int)param_1 + 0x2324) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2324));
  }
  free(param_1);
  return;
}
