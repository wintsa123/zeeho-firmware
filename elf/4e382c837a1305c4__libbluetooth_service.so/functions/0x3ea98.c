// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_0006ba64、DAT_0006ba60，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ea98
// 地址：0x3ea98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

int FUN_0003ea98(void *param_1)

{
  int iVar1;
  int iVar2;
  void *__s1;
  int iVar3;
  int iVar4;

  iVar2 = DAT_0006ba64;
  iVar1 = DAT_0006ba60;
  if (DAT_0006ba64 != 0) {
    for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
      __s1 = *(void **)(iVar2 + iVar4 * 0x20);
      if ((__s1 != (void *)0x0) && (iVar3 = memcmp(__s1,param_1,6), iVar3 == 0)) {
        return iVar4;
      }
    }
  }
  return -1;
}
