// 功能：实现 xmlDelEncodingAlias：处理相关业务逻辑；调用 strcmp、memmove，操作全局量 DAT_000f6ea4、DAT_000f6ea8，根据条件分支处理，包含循环遍历。
// 名称：xmlDelEncodingAlias
// 地址：0x31270
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDelEncodingAlias(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = DAT_000f6ea4;
  if (((param_1 != (char *)0x0) && (DAT_000f6ea8 != (undefined4 *)0x0)) && (0 < DAT_000f6ea4)) {
    iVar3 = 0;
    puVar4 = DAT_000f6ea8;
    do {
      iVar2 = strcmp((char *)puVar4[1],param_1);
      if (iVar2 == 0) {
        (*xmlFree)(*puVar4);
        (*xmlFree)(DAT_000f6ea8[iVar3 * 2 + 1]);
        DAT_000f6ea4 = DAT_000f6ea4 + -1;
        memmove(DAT_000f6ea8 + iVar3 * 2,DAT_000f6ea8 + (iVar3 + 1) * 2,(DAT_000f6ea4 - iVar3) * 8);
        return 0;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar1 != iVar3);
  }
  return 0xffffffff;
}
