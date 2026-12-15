// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，返回处理结果。
// 名称：FUN_000988a6
// 地址：0x988a6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000988a6(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000986b4();
  *puVar1 = 0x5f;
  return 0xffffffff;
}
