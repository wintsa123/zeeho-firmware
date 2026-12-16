// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000aaccc
// 地址：0xaaccc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000aaccc(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x200);
  while (((piVar2 != (int *)0x0 && (param_2 != (void *)0x0)) &&
         (iVar1 = memcmp(piVar2 + 0x19,param_2,6), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
