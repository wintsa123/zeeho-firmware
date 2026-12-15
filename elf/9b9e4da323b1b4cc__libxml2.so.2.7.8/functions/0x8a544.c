// 功能：实现 xmlSchemaCleanupTypes：清理、释放相关资源或注销对象；调用 xmlSchemaFreeWildcard、xmlHashFree，操作全局量 DAT_000d7b18、DAT_000d7b1c，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaCleanupTypes
// 地址：0x8a544
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaCleanupTypes(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_000d7b18 != 0) {
    xmlSchemaFreeWildcard(*(undefined4 *)(DAT_000d7b1c + 0x54));
    iVar2 = *(int *)(DAT_000d7b1c + 0x1c);
    xmlSchemaFreeWildcard(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 0xc));
    (*xmlFree)(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
    (*xmlFree)(*(undefined4 *)(iVar2 + 0xc));
    (*xmlFree)(iVar2);
    uVar1 = DAT_000d7b14;
    *(undefined4 *)(DAT_000d7b1c + 0x1c) = 0;
    xmlHashFree(uVar1,0x81fa1);
    DAT_000d7b18 = 0;
  }
  return;
}
