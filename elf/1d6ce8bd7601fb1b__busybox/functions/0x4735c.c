// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046d74，操作全局量 DAT_000d9a80，包含循环遍历，返回处理结果。
// 名称：FUN_0004735c
// 地址：0x4735c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_0004735c(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_00046d74(param_1);
  } while (iVar1 == 0);
  return *(undefined1 *)*DAT_000d9a80;
}
