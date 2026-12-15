// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000c92da、FUN_000c8f3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cf1bc
// 地址：0xcf1bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cf1bc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0xf48);
  piVar3 = (int *)**(int **)(param_1 + 0xf48);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 0xf48)) {
      return 0;
    }
    iVar1 = memcmp((void *)(param_2 + 0x20),piVar2 + 2,6);
    if (iVar1 == 0) break;
    piVar2 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  if ((piVar2[4] == 0) || (*(int *)(param_2 + 0x60) <= piVar2[4])) {
    return 1;
  }
  FUN_000c92da(param_1,piVar2);
  FUN_000c8f3c(param_1);
  return 0;
}
