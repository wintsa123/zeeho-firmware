// 功能：实现 xmlListEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlListEmpty
// 地址：0x476b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlListEmpty(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return (uint)(*(int **)*param_1 == (int *)*param_1);
}
