// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dfd8、FUN_4186e09c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418743b6
// 地址：0x418743b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418743b6(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_4186dfd8(param_2);
    }
    if (((*param_1 != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  return;
}
