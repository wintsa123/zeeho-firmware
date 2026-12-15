// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、FUN_0006258c、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_00052b6c
// 地址：0x52b6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00052b6c(undefined4 *param_1)

{
  void *pvVar1;

  if ((void *)param_1[0x10] != (void *)0x0) {
    operator_delete__((void *)param_1[0x10]);
  }
  if ((void *)param_1[0xe] == (void *)0x0) {
    pvVar1 = (void *)param_1[0xd];
  }
  else {
    operator_delete__((void *)param_1[0xe]);
    pvVar1 = (void *)param_1[0xd];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((void *)param_1[0xc] != (void *)0x0) {
    operator_delete__((void *)param_1[0xc]);
  }
  if ((void *)param_1[0xb] != (void *)0x0) {
    operator_delete__((void *)param_1[0xb]);
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete__((void *)param_1[10]);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    operator_delete__((void *)param_1[9]);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete__((void *)param_1[8]);
  }
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete__((void *)param_1[7]);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_0006258c(pvVar1);
    operator_delete(pvVar1);
  }
  return param_1;
}
