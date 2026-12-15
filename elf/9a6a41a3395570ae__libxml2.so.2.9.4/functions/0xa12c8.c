// 功能：实现 xmlSchemaValidateSetLocator：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateSetLocator
// 地址：0xa12c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaValidateSetLocator(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc4) = param_2;
    *(undefined4 *)(param_1 + 200) = param_3;
  }
  return;
}
