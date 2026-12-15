// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021328、operator_delete，操作全局量 DAT_00058558，根据条件分支处理。
// 名称：FUN_00023928
// 地址：0x23928
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00023928(void)

{
  void *pvVar1;

  pvVar1 = DAT_00058558;
  if (DAT_00058558 != (void *)0x0) {
    FUN_00021328(DAT_00058558);
    operator_delete(pvVar1,0x30);
    DAT_00058558 = (void *)0x0;
  }
  return;
}
