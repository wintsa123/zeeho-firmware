// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，返回处理结果。
// 名称：FUN_00075b18
// 地址：0x75b18
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00075b18(void)

{
  uint uVar1;

  uVar1 = *DAT_000d9a80;
  if (-1 < DAT_000d9a98 << 0x18) {
    return DAT_000d9a80[5] <= DAT_000d9a80[7] + uVar1;
  }
  if (DAT_000d9a80[5] < uVar1) {
    return true;
  }
  return DAT_000d9a80[6] <= DAT_000d9a80[7] + *(int *)(*(int *)(DAT_000d9a80[0xe] + uVar1 * 4) + -4)
  ;
}
