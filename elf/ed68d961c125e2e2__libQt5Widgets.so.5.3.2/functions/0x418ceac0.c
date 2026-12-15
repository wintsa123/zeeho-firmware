// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e09c、operator_delete、FUN_418c01d4，操作全局量 PTR_FUN_418ceac0_1_41a29a10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ceac0
// 地址：0x418ceac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ceac0(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_418ceac0_1_41a29a10;
  if (((param_1[0x4d] != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     ((void *)param_1[0x4d] != (void *)0x0)) {
    operator_delete((void *)param_1[0x4d]);
  }
  FUN_418c01d4(param_1);
  return param_1;
}
