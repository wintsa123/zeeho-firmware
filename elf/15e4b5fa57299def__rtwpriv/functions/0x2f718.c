// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00014f84、FUN_0000a13a，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f718
// 地址：0x2f718
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f718(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)thunk_FUN_00014f84(0x1078);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    FUN_0000a13a();
  }
  return puVar1;
}
