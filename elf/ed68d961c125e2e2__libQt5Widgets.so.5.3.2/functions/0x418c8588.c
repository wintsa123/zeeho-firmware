// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、FUN_418c8568，根据条件分支处理，返回处理结果。
// 名称：FUN_418c8588
// 地址：0x418c8588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c8588(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    FUN_418c8568(*param_1);
  }
  return param_1;
}
