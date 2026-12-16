// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000cac20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039f64
// 地址：0x39f64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039f64(int *param_1)

{
  void *__ptr;

  if (*param_1 != 0) {
    __ptr = *(void **)(*param_1 + 0x18);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    FUN_000cac20(*param_1);
    *param_1 = 0;
  }
  return;
}
