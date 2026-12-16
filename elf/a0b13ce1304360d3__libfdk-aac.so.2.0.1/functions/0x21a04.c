// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5a82、0x100000。
// 名称：FUN_00021a04
// 地址：0x21a04
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00021a04(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;

  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  iVar3 = 0x5a82;
  *param_1 = 0x5a82;
  param_1[0x20] = 0x5a82;
  *(undefined4 *)(param_1 + 0x40) = 2;
  *(undefined4 *)(param_1 + 0x42) = 6;
  *(undefined4 *)(param_1 + 0x44) = 5;
  *(undefined4 *)(param_1 + 0x46) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x100000;
  puVar2 = param_1;
  do {
    iVar3 = (short)iVar3 * 0x5a82 >> 0xf;
    puVar1 = puVar2 + 1;
    *puVar1 = (short)iVar3;
    puVar2[0x21] = (short)iVar3;
    puVar2 = puVar1;
  } while (puVar1 != param_1 + 0x1f);
  return;
}
