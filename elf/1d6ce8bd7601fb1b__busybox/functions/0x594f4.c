// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，包含循环遍历。
// 名称：FUN_000594f4
// 地址：0x594f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000594f4(int param_1)

{
  int iVar1;

  for (iVar1 = *(int *)(DAT_000d9a80 + 0x14); (iVar1 != 0 && (*(int *)(iVar1 + 0x14) != param_1));
      iVar1 = *(int *)(iVar1 + 0x24)) {
  }
  return;
}
