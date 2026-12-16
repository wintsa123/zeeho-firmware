// 功能：实现 xmlPatternStreamable：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlPatternStreamable
// 地址：0xa2830
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlPatternStreamable(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  do {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return 1;
}
