// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 DAT_000d9a80。
// 名称：FUN_00025fc0
// 地址：0x25fc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025fc0(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000976be(0x14);
  *puVar1 = param_1;
  puVar1[1] = *(undefined4 *)(DAT_000d9a80 + -0x38);
  return;
}
