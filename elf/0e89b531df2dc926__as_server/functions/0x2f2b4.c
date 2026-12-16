// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002afc4、operator_delete，操作全局量 DAT_00058574、DAT_00058570，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f2b4
// 地址：0x2f2b4
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002f2b4(void)

{
  void *pvVar1;

  pvVar1 = DAT_00058574;
  if (DAT_00058574 != (void *)0x0) {
    FUN_0002afc4(DAT_00058574);
    operator_delete(pvVar1,0x30);
    DAT_00058574 = (void *)0x0;
  }
  if (DAT_00058570 != (int *)0x0) {
    if (*(code **)(*DAT_00058570 + 4) == (code *)&LAB_0002f3cc_1) {
      operator_delete(DAT_00058570,0xc);
    }
    else {
      (**(code **)(*DAT_00058570 + 4))();
    }
    DAT_00058570 = (int *)0x0;
  }
  return;
}
