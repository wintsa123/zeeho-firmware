// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、__xmlSimpleError，使用字符串 "allocating attribute info list"，并访问全局量 LAB_0008e196，根据条件分支处理。
// 名称：FUN_0008e0dc
// 地址：0x8e0dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008e0dc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0xa4);
  if (iVar6 == 0) {
    iVar6 = (*xmlMalloc)(4);
    *(undefined4 *)(param_1 + 0xac) = 1;
    *(int *)(param_1 + 0xa4) = iVar6;
    pcVar5 = "allocating attribute info list";
    if (iVar6 == 0) goto LAB_0008e196;
  }
  else {
    iVar7 = *(int *)(param_1 + 0xa8);
    if (iVar7 < *(int *)(param_1 + 0xac)) {
      puVar4 = *(undefined4 **)(iVar6 + iVar7 * 4);
      *(int *)(param_1 + 0xa8) = iVar7 + 1;
      if (puVar4[3] == 0) {
        *puVar4 = 2;
        return puVar4;
      }
      FUN_0008dcbc(param_1,"xmlSchemaGetFreshAttrInfo","attr info not cleared");
      return (undefined4 *)0x0;
    }
    iVar7 = *(int *)(param_1 + 0xac) + 1;
    *(int *)(param_1 + 0xac) = iVar7;
    iVar6 = (*xmlRealloc)(iVar6,iVar7 * 4);
    *(int *)(param_1 + 0xa4) = iVar6;
    if (iVar6 == 0) {
      pcVar5 = "re-allocating attribute info list";
      goto LAB_0008e196;
    }
  }
  puVar4 = (undefined4 *)(*xmlMalloc)(0x3c);
  pcVar5 = "creating new attribute info";
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[1] = 0;
    puVar4[2] = uVar1;
    puVar4[3] = uVar2;
    puVar4[4] = uVar3;
    puVar4[5] = 0;
    puVar4[6] = uVar1;
    puVar4[7] = uVar2;
    puVar4[8] = uVar3;
    puVar4[9] = 0;
    puVar4[10] = uVar1;
    puVar4[0xb] = uVar2;
    puVar4[0xc] = uVar3;
    puVar4[0xd] = 0;
    puVar4[0xe] = uVar1;
    iVar6 = *(int *)(param_1 + 0xa4);
    iVar7 = *(int *)(param_1 + 0xa8);
    *puVar4 = 2;
    *(int *)(param_1 + 0xa8) = iVar7 + 1;
    *(undefined4 **)(iVar6 + iVar7 * 4) = puVar4;
    return puVar4;
  }
LAB_0008e196:
  *(undefined4 *)(param_1 + 0x34) = 0x71a;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  __xmlSimpleError(0x11,2,0,0,pcVar5);
  return (undefined4 *)0x0;
}
