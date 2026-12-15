// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a67ac
// 地址：0xa67ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000a67ac(void *param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)((int)param_1 + 0x24);
  while( true ) {
    if (*(char *)((int)param_1 + 8) == '\0') {
      return 0;
    }
    iVar1 = memcmp(param_2,param_1,8);
    if (iVar1 == 0) break;
    param_1 = (void *)((int)param_1 + 9);
    if (param_1 == pvVar2) {
      return 0;
    }
  }
  return 1;
}
