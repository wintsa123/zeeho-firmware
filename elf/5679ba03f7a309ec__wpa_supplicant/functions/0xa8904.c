// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x29c，返回处理结果。
// 名称：FUN_000a8904
// 地址：0xa8904
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8904(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x29c);
}
