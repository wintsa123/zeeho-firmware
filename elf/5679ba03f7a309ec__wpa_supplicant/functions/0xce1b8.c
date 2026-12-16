// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_00020f40、memmove、FUN_000ce152，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ce1b8
// 地址：0xce1b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ce1b8(int param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  size_t sVar2;
  void *__s1;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *__src;

  iVar3 = param_1 + param_2 * 4;
  iVar5 = *(int *)(iVar3 + 0xda4);
  sVar2 = *(size_t *)(iVar5 + 4);
  __s1 = *(void **)(iVar5 + 8);
  pvVar4 = (void *)((int)__s1 + sVar2);
  for (; ((void *)((int)__s1 + 1U) < pvVar4 &&
         (__src = (void *)((int)__s1 + param_4), __src <= pvVar4));
      __s1 = (void *)((int)__s1 + *(byte *)((int)__s1 + 1) + 2)) {
    iVar1 = memcmp(__s1,param_3,param_4);
    if (iVar1 == 0) {
      if (param_4 == sVar2) {
        FUN_00020f40(iVar5);
        *(undefined4 *)(iVar3 + 0xda4) = 0;
      }
      else {
        memmove(__s1,__src,(int)pvVar4 - (int)__src);
        *(size_t *)(*(int *)(iVar3 + 0xda4) + 4) = *(int *)(*(int *)(iVar3 + 0xda4) + 4) - param_4;
      }
      FUN_000ce152(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}
