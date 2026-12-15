// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，包含循环遍历。
// 名称：FUN_0009bd9e
// 地址：0x9bd9e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009bd9e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (puVar1 != (undefined4 *)0x0) {
    FUN_0008603c(*puVar1);
    puVar2 = (undefined4 *)puVar1[1];
    FUN_0008603c(puVar1);
    puVar1 = puVar2;
  }
  FUN_0008603c(param_1);
  return;
}
