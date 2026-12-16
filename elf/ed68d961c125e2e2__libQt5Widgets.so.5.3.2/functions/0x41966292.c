// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dfd8、FUN_4186e09c、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41966292
// 地址：0x41966292
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41966292(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  if (iVar2 != *param_1) {
    iVar3 = param_2[1];
    if (iVar2 != 0) {
      FUN_4186dfd8(iVar2);
    }
    if (((*param_1 != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = iVar2;
    param_1[1] = iVar3;
  }
  return param_1;
}
