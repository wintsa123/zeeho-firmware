// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083e8e
// 地址：0x83e8e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00083e8e(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x16) != '\0')) {
    return 0;
  }
  return *(undefined1 *)(param_1 + 0x14);
}
