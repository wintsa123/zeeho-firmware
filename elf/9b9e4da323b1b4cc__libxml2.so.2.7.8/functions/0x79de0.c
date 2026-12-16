// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、memset、FUN_00078190，使用字符串 "allocating attribute info list"，并访问全局量 LAB_00079e0a，根据条件分支处理。
// 名称：FUN_00079de0
// 地址：0x79de0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00079de0(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xa0);
  if (iVar4 == 0) {
    iVar4 = (*xmlMalloc)(4);
    *(undefined4 *)(param_1 + 0xa8) = 1;
    *(int *)(param_1 + 0xa0) = iVar4;
    if (iVar4 == 0) {
      pcVar2 = "allocating attribute info list";
      goto LAB_00079e0a;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa4);
    if (iVar3 < *(int *)(param_1 + 0xa8)) {
      puVar1 = *(undefined4 **)(iVar4 + iVar3 * 4);
      *(int *)(param_1 + 0xa4) = iVar3 + 1;
      if (puVar1[3] == 0) {
        *puVar1 = 2;
        return puVar1;
      }
      FUN_00079a40(param_1,"xmlSchemaGetFreshAttrInfo","attr info not cleared");
      return (undefined4 *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0xa8) + 1;
    *(int *)(param_1 + 0xa8) = iVar3;
    iVar4 = (*xmlRealloc)(iVar4,iVar3 * 4);
    *(int *)(param_1 + 0xa0) = iVar4;
    if (iVar4 == 0) {
      pcVar2 = "re-allocating attribute info list";
      goto LAB_00079e0a;
    }
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    memset(puVar1 + 1,0,0x38);
    *puVar1 = 2;
    iVar4 = *(int *)(param_1 + 0xa4);
    *(int *)(param_1 + 0xa4) = iVar4 + 1;
    *(undefined4 **)(*(int *)(param_1 + 0xa0) + iVar4 * 4) = puVar1;
    return puVar1;
  }
  pcVar2 = "creating new attribute info";
LAB_00079e0a:
  FUN_00078190(param_1,pcVar2);
  return (undefined4 *)0x0;
}
