// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cdf02
// 地址：0xcdf02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cdf02(int param_1,void *param_2,size_t param_3)

{
  void *__s2;
  int iVar1;
  int iVar2;
  int iVar3;

  __s2 = *(void **)(param_1 + 0x140);
  if ((__s2 != (void *)0x0) && (param_2 != (void *)0x0)) {
    iVar3 = *(int *)(param_1 + 0x144);
    for (iVar2 = 0; iVar3 != iVar2; iVar2 = iVar2 + 1) {
      if ((*(size_t *)((int)__s2 + 0x20) == param_3) &&
         (iVar1 = memcmp(param_2,__s2,param_3), iVar1 == 0)) {
        return 1;
      }
      __s2 = (void *)((int)__s2 + 0x24);
    }
  }
  return 0;
}
