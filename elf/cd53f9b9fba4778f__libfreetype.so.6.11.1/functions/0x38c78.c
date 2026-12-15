// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038c78
// 地址：0x38c78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00038c78(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      ft_mem_free(param_2,*puVar1);
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar3 != iVar2);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
  }
  ft_mem_free(param_2,puVar1);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
