// 功能：实现 xmlHasFeature：检查条件或比较数据并返回判断结果；操作全局量 DAT_000c6e13，根据条件分支处理，返回处理结果。
// 名称：xmlHasFeature
// 地址：0x375f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlHasFeature(int param_1)

{
  if (param_1 - 1U < 0x21) {
    return (int)(char)(&DAT_000c6e13)[param_1];
  }
  return 0;
}
