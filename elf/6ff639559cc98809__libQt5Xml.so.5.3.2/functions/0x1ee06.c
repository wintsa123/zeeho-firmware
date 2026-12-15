// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ee06
// 地址：0x1ee06
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001ee06(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x14);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[3];
    iVar1 = FUN_00021d8c(piVar2 + 1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    piVar2 = piVar3;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
