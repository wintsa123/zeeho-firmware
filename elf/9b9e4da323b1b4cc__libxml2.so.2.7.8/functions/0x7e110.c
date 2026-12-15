// 功能：实现 xmlSchemaFreeFacet：清理、释放相关资源或注销对象；调用 xmlSchemaFreeValue、xmlRegFreeRegexp、FUN_00076cc8，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaFreeFacet
// 地址：0x7e110
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeFacet(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    xmlSchemaFreeValue();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    xmlRegFreeRegexp();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00076cc8();
  }
  (*xmlFree)(param_1);
  return;
}
