// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_000934d0，使用字符串 "TAR_%s=%s"，并访问全局量 DAT_000a3300，读写参数对象字段。
// 名称：FUN_000392cc
// 地址：0x392cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000392cc(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000974ee("TAR_%s=%s",*(undefined4 *)(&DAT_000a3300 + param_2 * 4));
  *(undefined4 *)(param_1 + param_2 * 4) = uVar1;
  FUN_000934d0();
  return;
}
