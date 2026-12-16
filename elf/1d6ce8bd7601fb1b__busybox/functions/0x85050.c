// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9000、DAT_000d8ffc，包含循环遍历，返回处理结果。
// 名称：FUN_00085050
// 地址：0x85050
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00085050(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)&DAT_000d9000;
  while (&DAT_000d8ffc < puVar1) {
    puVar1 = puVar1 + -1;
    param_1 = (*(code *)*puVar1)();
  }
  return param_1;
}
