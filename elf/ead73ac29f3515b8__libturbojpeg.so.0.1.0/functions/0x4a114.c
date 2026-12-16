// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a114
// 地址：0x4a114
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a114(int *param_1)

{
  void *__dest;
  undefined4 *puVar1;
  int *piVar2;
  size_t __n;
  size_t __size;

  piVar2 = (int *)param_1[6];
  if (piVar2[10] == 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x17;
    (*(code *)*puVar1)();
  }
  __n = piVar2[9];
  __size = __n << 1;
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar1 + 5) = 0xa00000036;
    (*(code *)*puVar1)(param_1);
    __n = piVar2[9];
  }
  memcpy(__dest,(void *)piVar2[8],__n);
  if ((void *)piVar2[7] != (void *)0x0) {
    free((void *)piVar2[7]);
  }
  *piVar2 = (int)__dest + piVar2[9];
  piVar2[1] = piVar2[9];
  *(ulonglong *)(piVar2 + 7) = CONCAT44(__dest,__dest);
  piVar2[9] = __size;
  return 1;
}
