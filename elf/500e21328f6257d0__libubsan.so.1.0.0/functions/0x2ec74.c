// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、__asan_internal_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ec74
// 地址：0x2ec74
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ec74(undefined4 param_1,int param_2,int *param_3)

{
  void *pvVar1;
  uint uVar2;
  size_t __size;

  __size = param_3[2];
  uVar2 = param_2 + 1 + param_3[1];
  if (__size < uVar2) {
    if (param_3[3] != 0) {
      return;
    }
    if ((__size != 0) || (__size = 2, 2 < uVar2)) {
      do {
        __size = __size * 2;
      } while (__size < uVar2);
    }
    pvVar1 = realloc((void *)*param_3,__size);
    if (pvVar1 == (void *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 1;
      return;
    }
    *param_3 = (int)pvVar1;
    param_3[2] = __size;
  }
  if (param_3[3] == 0) {
    __asan_internal_memcpy(*param_3 + param_3[1],param_1,param_2);
    *(undefined1 *)(*param_3 + param_2 + param_3[1]) = 0;
    param_3[1] = param_3[1] + param_2;
  }
  return;
}
