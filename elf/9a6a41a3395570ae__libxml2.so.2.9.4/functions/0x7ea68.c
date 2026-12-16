// 功能：实现 xmlCatalogGetPublic：查询、读取或获取所需数据；调用 FUN_0007cc40、__xmlGenericError、__xmlGenericErrorContext、FUN_0007d568、snprintf，使用字符串 "Use of deprecated xmlCatalogGetPublic() call "，并访问全局量 DAT_000f72e4，根据条件分支处理。
// 名称：xmlCatalogGetPublic
// 地址：0x7ea68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * xmlCatalogGetPublic(int param_1)

{
  char *param3;
  undefined *puVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  if (DAT_000f7ac4 == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,"Use of deprecated xmlCatalogGetPublic() call\n");
    DAT_000f7ac4 = DAT_000f7ac4 + 1;
  }
  if ((param_1 == 0) || (DAT_000f72e8 == 0)) {
    return (undefined *)0x0;
  }
  if (*(int *)(DAT_000f72e8 + 0x3c) != 0) {
    param3 = (char *)FUN_0007d568(*(int *)(DAT_000f72e8 + 0x3c),param_1,0);
    if (param3 + -1 < (char *)0xfffffffd || param3 == (char *)0xfffffffe) {
      snprintf(&DAT_000f76dc,999,"%s",param3);
      DAT_000f7ac3 = 0;
      return &DAT_000f76dc;
    }
    if (DAT_000f72e8 == 0) {
      return (undefined *)0x0;
    }
  }
  puVar1 = (undefined *)FUN_0007c438(*(undefined4 *)(DAT_000f72e8 + 0x34),param_1);
  return puVar1;
}
