// 功能：实现 hal_is_mimo_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。
// 名称：hal_is_mimo_support
// 地址：0x9834e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_is_mimo_support(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 99) == '\x01') {
    return *(char *)(*(int *)(param_1 + 0x44f0) + 100) != '\x01';
  }
  return true;
}
