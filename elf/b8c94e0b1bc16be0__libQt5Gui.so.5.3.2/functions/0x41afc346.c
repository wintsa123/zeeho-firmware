// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ade9bc、FUN_41ad7834，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc346
// 地址：0x41afc346
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41afc346(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      FUN_41ade9bc(iVar1 + 0x14);
    }
    piVar2 = (int *)*param_1;
    *param_1 = *param_2;
    if ((piVar2 != (int *)0x0) && (iVar1 = FUN_41ad7834(piVar2 + 5), iVar1 == 0)) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return param_1;
}
