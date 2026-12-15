// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a351c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00041068
// 地址：0x41068
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00041068(uint param_1)

{
  uint *puVar1;

  puVar1 = (uint *)&DAT_000a351c;
  do {
    puVar1 = puVar1 + -1;
    if (*puVar1 == param_1) {
      return 1;
    }
  } while (param_1 <= *puVar1);
  return 0;
}
