// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048658
// 地址：0x48658
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048658(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xc);
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 1;
      *puVar1 = *puVar2;
      puVar1 = puVar1 + 1;
      puVar2 = puVar3;
    } while (puVar3 != param_2 + 8);
  }
  return;
}
