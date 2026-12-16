// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_41890562，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41890570
// 地址：0x41890570
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41890570(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_41890562(param_1);
  }
  return param_1;
}
