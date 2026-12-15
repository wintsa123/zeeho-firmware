// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094c64，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b7ec
// 地址：0x4b7ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004b7ec(void)

{
  if ((*(int *)(DAT_000d9a80 + 0x38) == 0) || (*(int *)(*(int *)(DAT_000d9a80 + 0x38) + 8) != 0)) {
    return;
  }
  FUN_00094c64();
  return;
}
