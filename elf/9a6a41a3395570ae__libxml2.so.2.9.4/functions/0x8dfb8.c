// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、__xmlSimpleError、memset，使用字符串 "xmlSchemaGetFreshElemInfo"，并访问全局量 LAB_0008e008，根据条件分支处理。
// 名称：FUN_0008dfb8
// 地址：0x8dfb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008dfb8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x68) < iVar7) {
    FUN_0008dcbc(param_1,"xmlSchemaGetFreshElemInfo","inconsistent depth encountered");
    return (undefined4 *)0x0;
  }
  iVar4 = *(int *)(param_1 + 100);
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
    *(undefined4 **)(param_1 + 100) = puVar2;
    pcVar3 = "allocating the element info array";
    puVar1 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar2 = 0;
      puVar2[1] = uVar6;
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[4] = 0;
      puVar2[5] = uVar6;
      puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[8] = 0;
      puVar2[9] = uVar6;
      *(undefined4 *)(param_1 + 0x68) = 10;
      goto LAB_0008e008;
    }
LAB_0008e090:
    *(undefined4 *)(param_1 + 0x34) = 0x71a;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    __xmlSimpleError(0x11,2,puVar1,puVar1,pcVar3);
  }
  else {
    if (iVar7 == *(int *)(param_1 + 0x68)) {
      *(int *)(param_1 + 0x68) = iVar7 << 1;
      iVar4 = (*xmlRealloc)(iVar4,iVar7 << 3);
      *(int *)(param_1 + 100) = iVar4;
      if (iVar4 == 0) {
        pcVar3 = "re-allocating the element info array";
        puVar1 = (undefined4 *)0x0;
        goto LAB_0008e090;
      }
      iVar5 = *(int *)(param_1 + 0x68);
      if (iVar7 < iVar5) {
        puVar1 = (undefined4 *)(iVar4 + iVar7 * 4);
        do {
          puVar2 = puVar1 + 1;
          *puVar1 = 0;
          puVar1 = puVar2;
        } while ((undefined4 *)(iVar4 + iVar5 * 4) != puVar2);
      }
LAB_0008e008:
      puVar1 = (undefined4 *)(*xmlMalloc)(0x54);
      if (puVar1 == (undefined4 *)0x0) {
        pcVar3 = "allocating an element info";
        goto LAB_0008e090;
      }
      *(undefined4 **)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4) = puVar1;
    }
    else {
      puVar1 = *(undefined4 **)(iVar4 + iVar7 * 4);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0008e008;
      if (puVar1[3] != 0) {
        FUN_0008dcbc(param_1,"xmlSchemaGetFreshElemInfo","elem info has not been cleared");
        return (undefined4 *)0x0;
      }
    }
    memset(puVar1 + 1,0,0x50);
    uVar6 = *(undefined4 *)(param_1 + 0x60);
    *puVar1 = 1;
    puVar1[0xc] = uVar6;
  }
  return puVar1;
}
