// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ebdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008f140
// 地址：0x8f140
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f140(int *param_1)

{
  int iVar1;

  while( true ) {
    if (*(int *)(param_1[5] + 0xac) == -1) {
      return 1;
    }
    for (iVar1 = param_1[0x10]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
      if (*(int *)(iVar1 + 0x18) != 0) {
        return 1;
      }
    }
    if (*(int *)(param_1[5] + 0x38) < param_1[0x12]) {
      return 1;
    }
    if (*param_1 == 3) {
      return 1;
    }
    iVar1 = FUN_0008ebdc(param_1);
    if (iVar1 < 0) break;
    if (*param_1 == 3) {
      return 1;
    }
  }
  *param_1 = 2;
  return 0xffffffff;
}
