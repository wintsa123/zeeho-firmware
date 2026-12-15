// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41546ea4、FUN_41541ddc、FUN_4153fff2、FUN_4153f5de、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154b788
// 地址：0x4154b788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154b788(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_41546ea4();
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    FUN_41541ddc();
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    FUN_4153fff2();
  }
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    FUN_4153f5de();
  }
  if (*(void **)((int)param_1 + 0x3c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x3c));
  }
  if (*(void **)((int)param_1 + 0x40) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x40));
  }
  free(param_1);
  return;
}
