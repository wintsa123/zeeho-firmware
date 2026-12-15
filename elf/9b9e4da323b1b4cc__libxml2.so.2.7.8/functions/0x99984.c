// 功能：实现 xmlRelaxNGCleanupTypes：清理、释放相关资源或注销对象；调用 xmlSchemaCleanupTypes、xmlHashFree，操作全局量 DAT_000d7bd8、DAT_000d7bd4，根据条件分支处理。
// 名称：xmlRelaxNGCleanupTypes
// 地址：0x99984
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGCleanupTypes(void)

{
  xmlSchemaCleanupTypes();
  if (DAT_000d7bd8 != 0) {
    xmlHashFree(DAT_000d7bd4,0x91e55);
    DAT_000d7bd8 = 0;
  }
  return;
}
