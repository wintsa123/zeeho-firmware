// 功能：实现 xmlDictSize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDictSize
// 地址：0xb68b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlDictSize(int param_1)

{
  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return *(int *)(param_1 + 0xc);
  }
  return *(int *)(param_1 + 0xc) + *(int *)(*(int *)(param_1 + 0x14) + 0xc);
}
