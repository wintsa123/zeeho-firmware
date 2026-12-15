// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ade9bc、FUN_41ad7834、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3585e
// 地址：0x41b3585e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3585e(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_41ade9bc(param_2);
    }
    if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}
