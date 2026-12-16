// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e534
// 地址：0x1e534
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001e534(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001e534(param_1,*(undefined4 *)((int)param_2 + 4));
  FUN_0001e534(param_1,*(undefined4 *)((int)param_2 + 8));
  if (*(void **)((int)param_2 + 0x10) != (void *)0x0) {
    direct_free(*(void **)((int)param_2 + 0x10));
  }
  direct_free(param_2);
  return;
}
