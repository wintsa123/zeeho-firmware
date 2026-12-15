// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000222d0、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022308
// 地址：0x22308
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022308(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  FUN_000222d0(pvVar1);
  operator_delete(pvVar1);
  return;
}
