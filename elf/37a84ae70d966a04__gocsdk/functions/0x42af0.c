// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042af0
// 地址：0x42af0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 FUN_00042af0(int param_1)

{
  if (*(char *)(param_1 + 0xa9) == '\0') {
    return 0;
  }
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x34) + 0x24) + 0x24);
}
