// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0xffffffff，返回处理结果。
// 名称：FUN_000a894a
// 地址：0xa894a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a894a(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2a0) != param_2)) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  return 0;
}
