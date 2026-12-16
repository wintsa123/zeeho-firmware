// 功能：实现 xmlRegexpCompile：处理相关业务逻辑；调用 FUN_0007084c、FUN_0006fea0、FUN_0006fef0、FUN_00072e36、FUN_00070054，使用字符串 "xmlFAParseRegExp: extra characters"，根据条件分支处理，读写参数对象字段。
// 名称：xmlRegexpCompile
// 地址：0x7403c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRegexpCompile(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_0007084c();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  uVar2 = FUN_0006fea0();
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0006fef0(iVar1,uVar2);
  FUN_00072e36(iVar1,1);
  if (**(char **)(iVar1 + 4) != '\0') {
    *(undefined4 *)(iVar1 + 8) = 0x5aa;
    FUN_00070054(iVar1,"xmlFAParseRegExp: extra characters");
  }
  if (*(int *)(iVar1 + 8) == 0) {
    puVar3 = *(undefined4 **)(iVar1 + 0x18);
    *(undefined4 **)(iVar1 + 0x14) = puVar3;
    **(undefined4 **)(iVar1 + 0x10) = 1;
    *puVar3 = 2;
    if ((*(int *)(iVar1 + 0x34) == 0) || (FUN_0007106c(iVar1), *(int *)(iVar1 + 8) == 0)) {
      uVar2 = FUN_00073c10(iVar1);
      FUN_00070e14(iVar1);
      return uVar2;
    }
  }
  FUN_00070e14(iVar1);
  return 0;
}
