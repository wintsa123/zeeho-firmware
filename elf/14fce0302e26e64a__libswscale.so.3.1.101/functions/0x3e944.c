// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_000611d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e944
// 地址：0x3e944
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003e944(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  size_t __n;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *__src;
  int iVar5;

  iVar5 = *param_3;
  iVar4 = *param_7;
  iVar3 = param_7[1];
  __src = (void *)*param_2;
  pvVar2 = (void *)(param_4 * iVar4 + *param_6);
  iVar1 = param_6[1] + (param_4 * iVar3) / 2;
  if (iVar5 < 1 || iVar5 != iVar4) {
    __n = *(size_t *)(param_1 + 8);
    if (0 < param_5) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        pvVar2 = memcpy(pvVar2,__src,__n);
        __src = (void *)((int)__src + iVar5);
        pvVar2 = (void *)((int)pvVar2 + iVar4);
      } while (param_5 != iVar3);
      __n = *(size_t *)(param_1 + 8);
      iVar3 = param_7[1];
    }
  }
  else {
    memcpy(pvVar2,__src,param_5 * iVar4);
    __n = *(size_t *)(param_1 + 8);
    iVar3 = param_7[1];
  }
  if (*(int *)(param_1 + 0x34) == 0x19) {
    (*DAT_000611d8)(param_2[1],param_2[2],iVar1,(int)__n / 2,param_5 / 2,param_3[1],param_3[2],iVar3
                   );
    return param_5;
  }
  (*DAT_000611d8)(param_2[2],param_2[1],iVar1,(int)__n / 2,param_5 / 2,param_3[2],param_3[1],iVar3);
  return param_5;
}
