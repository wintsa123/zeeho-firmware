// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000899f8
// 地址：0x899f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000899f8(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((piVar2[0x27] != 0) && (iVar1 = (*param_2)(piVar2[0x27],param_3), iVar1 != 0)) break;
    piVar2 = (int *)*piVar2;
  }
  return 1;
}
