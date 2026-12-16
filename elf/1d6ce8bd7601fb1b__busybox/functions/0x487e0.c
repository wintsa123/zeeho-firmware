// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、recursion，使用字符串 "fatal recursion (depth %u)"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000487e0
// 地址：0x487e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000487e0(void)

{
  uint uVar1;

  uVar1 = *(int *)(DAT_000d9a80 + 0x94) + 1;
  *(uint *)(DAT_000d9a80 + 0x94) = uVar1;
  if (0xff00 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("fatal recursion (depth %u)");
  }
  return;
}
