// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、closedir，根据条件分支处理，包含循环遍历。
// 名称：FUN_41de1d60
// 地址：0x41de1d60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41de1d60(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  void *__ptr;

  __ptr = (void *)param_1[1];
  if (param_1[2] != 0) {
    puVar2 = (undefined4 *)((int)__ptr + -4);
    uVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      uVar1 = uVar1 + 1;
      free((void *)*puVar2);
    } while (uVar1 < (uint)param_1[2]);
  }
  free(__ptr);
  closedir((DIR *)*param_1);
  return;
}
