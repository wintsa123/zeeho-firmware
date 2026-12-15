// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c6500
// 地址：0xc6500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c6500(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 8)) {
      return false;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1[4] == 0) {
    return false;
  }
  return puVar1[2] == *(int *)(puVar1[4] + 4);
}
