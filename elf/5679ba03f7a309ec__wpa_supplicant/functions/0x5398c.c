// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4ac。
// 名称：FUN_0005398c
// 地址：0x5398c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005398c(int *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x60);
  if (iVar1 == 0) {
    return;
  }
  *(short *)(iVar1 + 0x4ac) = *(short *)(iVar1 + 0x4ac) + 1;
  return;
}
