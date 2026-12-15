// 功能：实现 xmlRelaxNGCleanupTypes：清理、释放相关资源或注销对象；调用 xmlSchemaCleanupTypes、xmlHashFree，操作全局量 DAT_000f7c70、DAT_000f7c6c，根据条件分支处理。
// 名称：xmlRelaxNGCleanupTypes
// 地址：0xb4e4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGCleanupTypes(void)

{
  xmlSchemaCleanupTypes();
  if (DAT_000f7c70 == 0) {
    return;
  }
  xmlHashFree(DAT_000f7c6c,&LAB_000ab868_1);
  DAT_000f7c70 = 0;
  return;
}
