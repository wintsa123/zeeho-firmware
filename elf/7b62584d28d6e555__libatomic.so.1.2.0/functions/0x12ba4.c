// 功能：实现 __atomic_compare_exchange_4：检查条件或比较数据并返回判断结果；操作全局量 DAT_00026084、LAB_00012b60_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_compare_exchange_4
// 地址：0x12ba4
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_compare_exchange_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012b60_1;
  }
  return &LAB_00013ee8_1;
}
