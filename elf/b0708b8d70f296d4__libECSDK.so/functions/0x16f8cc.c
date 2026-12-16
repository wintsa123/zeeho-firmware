// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016f8cc
// 地址：0x16f8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016f8cc(undefined4 *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_2 + 4) != (void *)0x0) {
    free(*(void **)((int)param_2 + 4));
  }
  if ((*(int *)((int)param_2 + 8) != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  free(param_2);
  return;
}
