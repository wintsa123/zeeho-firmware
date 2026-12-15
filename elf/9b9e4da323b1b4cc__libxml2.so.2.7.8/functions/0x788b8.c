// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlStrEqual、xmlSchemaGetBuiltInType、FUN_000782a6，使用字符串 "false"，并访问全局量 DAT_000b13ca，根据条件分支处理。
// 名称：FUN_000788b8
// 地址：0x788b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000788b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = xmlNodeGetContent(param_2);
  iVar2 = xmlStrEqual(iVar1,&DAT_000b13ca);
  if (iVar2 == 0) {
    iVar2 = xmlStrEqual(iVar1,"false");
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(iVar1,"1");
      if (iVar2 != 0) goto LAB_000788d8;
      iVar2 = xmlStrEqual(iVar1,&DAT_000ba9eb);
      if (iVar2 == 0) {
        uVar3 = xmlSchemaGetBuiltInType(0xf);
        FUN_000782a6(param_1,0x6b2,param_2,uVar3,0,iVar1,0,0);
        uVar3 = 0;
        goto LAB_000788da;
      }
    }
    uVar3 = 0;
  }
  else {
LAB_000788d8:
    uVar3 = 1;
  }
LAB_000788da:
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  return uVar3;
}
