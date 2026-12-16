// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e209a4
// 地址：0x41e209a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e209a4(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__src;
  uint uVar2;
  size_t __n;

  if (0 < (int)param_3) {
    __src = (void *)param_1[0xb];
    do {
      uVar2 = param_1[0xc];
      __n = uVar2 - (int)__src;
      while (__n == 0) {
        __src = (void *)(param_1[10] + (uVar2 & 3));
        iVar1 = (*(code *)param_1[8])(*param_1,__src,param_1[9] - (uVar2 & 3));
        if (iVar1 == -1) {
          return 0;
        }
        param_1[0xb] = __src;
        param_1[0xc] = iVar1 + (int)__src;
        uVar2 = param_1[0xc];
        __n = uVar2 - (int)__src;
      }
      if ((int)param_3 <= (int)__n) {
        __n = param_3;
      }
      param_3 = param_3 - __n;
      memcpy(param_2,__src,__n);
      __src = (void *)(param_1[0xb] + __n);
      param_1[0xb] = __src;
      param_2 = (void *)((int)param_2 + __n);
    } while (0 < (int)param_3);
  }
  return 1;
}
