// 功能：实现 xmlSchemaSetValidStructuredErrors：设置、写入或发送数据；调用 xmlSchemaSetParserStructuredErrors，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaSetValidStructuredErrors
// 地址：0x8305a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaSetValidStructuredErrors(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = param_3;
    if (*(int *)(param_1 + 0x54) != 0) {
      xmlSchemaSetParserStructuredErrors();
      return;
    }
  }
  return;
}
