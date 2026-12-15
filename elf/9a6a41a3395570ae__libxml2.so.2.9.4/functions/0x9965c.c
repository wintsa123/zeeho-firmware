// 功能：实现 xmlSchemaValidateSetFilename：检查条件或比较数据并返回判断结果；调用 xmlStrdup，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaValidateSetFilename
// 地址：0x9965c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaValidateSetFilename(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (*xmlFree)();
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      return;
    }
    uVar1 = xmlStrdup(param_2);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
  }
  return;
}
