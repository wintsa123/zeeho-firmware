// 功能：实现 xmlHasFeature：检查条件或比较数据并返回判断结果；使用字符串 "Start tag expected, \'<\' not found "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlHasFeature
// 地址：0x33fd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlHasFeature(int param_1)

{
  if (param_1 - 1U < 0x20) {
    return (int)"Start tag expected, \'<\' not found\n"[param_1 + 0x22];
  }
  return 0;
}
