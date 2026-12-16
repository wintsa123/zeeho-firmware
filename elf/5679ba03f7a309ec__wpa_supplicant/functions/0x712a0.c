// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000712a0
// 地址：0x712a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000712a0(int param_1,void *param_2)

{
  int iVar1;
  void *__s1;
  int iVar2;
  int iVar3;

  if (*(void **)(param_1 + 0xce4) != (void *)0x0) {
    iVar3 = *(int *)(param_1 + 0xce8);
    __s1 = *(void **)(param_1 + 0xce4);
    for (iVar2 = 0; iVar3 != iVar2; iVar2 = iVar2 + 1) {
      iVar1 = memcmp(__s1,param_2,6);
      if (iVar1 == 0) {
        return __s1;
      }
      __s1 = (void *)((int)__s1 + 0x2c);
    }
  }
  return (void *)0x0;
}
