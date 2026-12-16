// 功能：实现 xmlCatalogAdd：设置、写入或发送数据；调用 FUN_0007cc10、xmlRMutexLock、xmlStrEqual、FUN_0007b720、FUN_0007be20，使用字符串 "catalog"，并访问全局量 DAT_000f72e4，根据条件分支处理。
// 名称：xmlCatalogAdd
// 地址：0x7e618
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCatalogAdd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc10();
  }
  xmlRMutexLock(DAT_000f72e0);
  local_1c = DAT_000f72e8;
  if ((DAT_000f72e8 == 0) && (iVar2 = xmlStrEqual(param_1,"catalog"), iVar2 != 0)) {
    iVar2 = FUN_0007b720(1,DAT_000f65c8);
    DAT_000f72e8 = iVar2;
    uVar3 = FUN_0007be20(1,0,param_2,0,DAT_000f65c8,0);
    uVar1 = DAT_000f72e0;
    *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    xmlRMutexUnlock(uVar1);
  }
  else {
    local_1c = xmlACatalogAdd(DAT_000f72e8,param_1,param_2,param_3);
    xmlRMutexUnlock(DAT_000f72e0);
  }
  return local_1c;
}
