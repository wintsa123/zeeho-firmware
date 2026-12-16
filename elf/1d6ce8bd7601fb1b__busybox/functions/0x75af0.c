// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_00075af0
// 地址：0x75af0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00075af0(uint param_1)

{
  int iVar1;

  if (*(uint *)(DAT_000d9a80 + 0x14) <= param_1) {
    param_1 = *(uint *)(DAT_000d9a80 + 0x14) - 1;
  }
  if ((int)param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_000d9a80 + 0x38) + param_1 * 4) + -4) + 1;
  }
  return iVar1;
}
