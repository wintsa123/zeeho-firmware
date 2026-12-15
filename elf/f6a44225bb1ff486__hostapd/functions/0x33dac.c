// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033dac
// 地址：0x33dac
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033dac(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0xc) << 0x1f < 0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}
