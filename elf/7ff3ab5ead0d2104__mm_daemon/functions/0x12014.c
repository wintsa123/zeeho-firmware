// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012aa6、operator_delete、FUN_00012474、FUN_000146b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012014
// 地址：0x12014
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00012014(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xb0);
  if (pvVar1 != (void *)0x0) {
    FUN_00012aa6(pvVar1);
    operator_delete(pvVar1,0x20);
  }
  pvVar1 = *(void **)(param_1 + 0xb4);
  if (pvVar1 != (void *)0x0) {
    FUN_00012474(pvVar1);
    operator_delete(pvVar1,0x18);
  }
  pvVar1 = *(void **)(param_1 + 0xac);
  if (pvVar1 != (void *)0x0) {
    FUN_000146b8(pvVar1);
    operator_delete(pvVar1,0x18);
  }
  return;
}
