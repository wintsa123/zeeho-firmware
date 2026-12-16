// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41501d7c
// 地址：0x41501d7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41501d7c(size_t *param_1,undefined1 *param_2)

{
  void *pvVar1;
  size_t __n;
  size_t *__src;
  size_t __size;
  size_t *psVar2;

  __n = param_1[1];
  if (__n == *param_1) {
    __src = (size_t *)param_1[2];
    __size = __n * 2;
    psVar2 = param_1 + 4;
    if (__n != __n * 2) {
      if ((int)__size < 0x101) {
        param_1[2] = (size_t)psVar2;
        *param_1 = 0x100;
      }
      else {
        pvVar1 = malloc(__size);
        if (pvVar1 == (void *)0x0) {
          qBadAlloc();
        }
        param_1[2] = (size_t)pvVar1;
        *param_1 = __size;
      }
      param_1[1] = 0;
      memcpy((void *)param_1[2],__src,__n);
      if ((__src != psVar2) && (__src != (size_t *)param_1[2])) {
        free(__src);
      }
    }
  }
  param_1[1] = __n + 1;
  *(undefined1 *)(param_1[2] + __n) = *param_2;
  return;
}
