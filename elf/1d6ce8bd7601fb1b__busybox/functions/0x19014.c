// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00018fd4，操作全局量 DAT_000da63a，根据条件分支处理，返回处理结果。
// 名称：FUN_00019014
// 地址：0x19014
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019024) */

undefined4 FUN_00019014(undefined4 param_1)

{
  if (DAT_000da63a == '\0') {
    param_1 = FUN_00018fd4();
    DAT_000da63a = '\x01';
  }
  return param_1;
}
