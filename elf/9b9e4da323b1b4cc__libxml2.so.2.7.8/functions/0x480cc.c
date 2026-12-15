// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlCatalogGetDefaults、FUN_00048094、xmlCatalogResolve、xmlStrdup、xmlCatalogLocalResolve，操作全局量 LAB_000480f6、LAB_0004817c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000480cc
// 地址：0x480cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000480cc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  uVar1 = xmlCatalogGetDefaults();
  if (uVar1 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (iVar2 = FUN_00048094(param_1), iVar2 != 0)) {
    return 0;
  }
  if (((param_3 == 0) || (*(int *)(param_3 + 0x11c) == 0)) || (1 < uVar1 - 2)) {
    bVar4 = (uVar1 & 0xfffffffd) == 1;
LAB_000480f6:
    if (((!bVar4) || (iVar2 = xmlCatalogResolve(param_2,param_1), iVar2 == 0)) &&
       ((param_1 == 0 || (iVar2 = xmlStrdup(param_1), iVar2 == 0)))) {
      return 0;
    }
  }
  else {
    iVar2 = xmlCatalogLocalResolve(*(int *)(param_3 + 0x11c),param_2,param_1,uVar1 - 2,param_4);
    if (iVar2 == 0) {
      bVar4 = uVar1 == 3;
      goto LAB_000480f6;
    }
  }
  iVar3 = FUN_00048094(iVar2);
  if (iVar3 != 0) {
    return iVar2;
  }
  if (((param_3 == 0) || (*(int *)(param_3 + 0x11c) == 0)) || (1 < uVar1 - 2)) {
    bVar4 = (uVar1 & 0xfffffffd) == 1;
  }
  else {
    iVar3 = xmlCatalogLocalResolveURI(*(int *)(param_3 + 0x11c),iVar2);
    if (iVar3 != 0) goto LAB_0004817c;
    bVar4 = uVar1 == 3;
  }
  if (!bVar4) {
    return iVar2;
  }
  iVar3 = xmlCatalogResolveURI(iVar2);
  if (iVar3 == 0) {
    return iVar2;
  }
LAB_0004817c:
  (*xmlFree)(iVar2);
  return iVar3;
}
