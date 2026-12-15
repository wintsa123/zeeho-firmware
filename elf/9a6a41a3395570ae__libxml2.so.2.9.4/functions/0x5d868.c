// 功能：实现 htmlTagLookup：查询、读取或获取所需数据；调用 xmlStrcasecmp，操作全局量 DAT_000cbc58、DAT_000f2824，根据条件分支处理，包含循环遍历。
// 名称：htmlTagLookup
// 地址：0x5d868
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * htmlTagLookup(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  puVar2 = &DAT_000cbc58;
  puVar3 = &DAT_000f2824;
  while( true ) {
    iVar1 = xmlStrcasecmp(param_1,puVar2);
    if (iVar1 == 0) {
      return &DAT_000f2800 + iVar4 * 0x24;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x5c) break;
    puVar2 = (undefined *)*puVar3;
    puVar3 = puVar3 + 9;
  }
  return (undefined *)0x0;
}
