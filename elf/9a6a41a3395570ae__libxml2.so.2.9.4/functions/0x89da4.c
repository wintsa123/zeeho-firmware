// 功能：实现 xmlExpIsNillable：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlExpIsNillable
// 地址：0x89da4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlExpIsNillable(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(byte *)(param_1 + 1) & 1;
}
