// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018350、FUN_000329d0、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032aa0
// 地址：0x32aa0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_00032aa0(int param_1,int param_2,undefined4 *param_3,undefined1 *param_4,int param_5,int param_6
            ,int param_7)

{
  void *pvVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  void *pvVar4;
  undefined1 auStack_2c [8];

  pvVar4 = (void *)*param_3;
  iVar3 = *(int *)(param_1 + 0x38);
  param_6 = param_5 + param_6;
  if (param_5 < param_6) {
    do {
      __n = (size_t)*(ushort *)(*(int *)(param_7 + 0xc) + param_5 * 2);
      if (__n == 0) {
        __n = FUN_00018350(param_7,param_5);
      }
      if ((((*(char *)(iVar3 + 1) == '\0') && (*(char *)(iVar3 + 2) == '\0')) ||
          (pvVar1 = (void *)FUN_000329d0(param_1,__n,auStack_2c), pvVar1 == (void *)0x0)) &&
         (iVar2 = (int)pvVar4 - param_2, pvVar1 = (void *)((int)pvVar4 - __n), pvVar4 = pvVar1,
         iVar2 < (int)__n)) {
        return 1;
      }
      iVar2 = param_5 * 4;
      param_5 = param_5 + 1;
      pvVar1 = memmove(pvVar1,*(void **)(*(int *)(param_7 + 8) + iVar2),__n);
      param_4[1] = (char)((int)pvVar1 - iVar3);
      *param_4 = (char)((uint)((int)pvVar1 - iVar3) >> 8);
      param_4 = param_4 + 2;
    } while (param_6 != param_5);
  }
  *param_3 = pvVar4;
  return 0;
}
