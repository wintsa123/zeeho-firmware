// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0009ea74，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00071328
// 地址：0x71328
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071328(void)

{
  int *piVar1;

  piVar1 = DAT_000d9a80;
  FUN_0008603c(DAT_000d9a80[0xb]);
  piVar1[0xb] = 0;
  if (1 < *piVar1) {
    FUN_0009ea74();
  }
  *piVar1 = -1;
  return;
}
