// 功能：实现 xmlCatalogAdd：设置、写入或发送数据；调用 FUN_0006abf8、xmlRMutexLock、xmlStrEqual、FUN_0006a542、FUN_0006aca4，使用字符串 "catalog"，并访问全局量 DAT_000d7248，根据条件分支处理。
// 名称：xmlCatalogAdd
// 地址：0x6cd88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogAdd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_1;
  uVar3 = param_2;
  if (DAT_000d7248 == 0) {
    FUN_0006abf8();
  }
  xmlRMutexLock(DAT_000d724c);
  if ((DAT_000d7254 == 0) && (iVar1 = xmlStrEqual(param_1,"catalog"), iVar1 != 0)) {
    iVar1 = FUN_0006a542(1,DAT_000d6508);
    DAT_000d7254 = iVar1;
    uVar2 = FUN_0006aca4(1,0,param_2,0,DAT_000d6508,0);
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = xmlACatalogAdd(DAT_000d7254,param_1,param_2,param_3,uVar2,uVar3);
  }
  xmlRMutexUnlock(DAT_000d724c);
  return uVar2;
}
