// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_00047238、__xmlSimpleError、xmlStrdup、FUN_000472a4，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：FUN_00047698
// 地址：0x47698
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00047698(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;

  iVar1 = xmlStrEqual(param_3,"http://www.w3.org/XML/1998/namespace");
  if (iVar1 == 0) {
    uVar7 = *(uint *)(param_2 + 4);
    uVar5 = uVar7;
    iVar1 = param_2;
    while( true ) {
      bVar8 = 0x10 < uVar5;
      if (uVar5 != 0x11) {
        bVar8 = uVar5 != 5;
      }
      if (!bVar8 || (uVar5 == 0x11 || uVar5 == 6)) break;
      if (uVar5 == 1) {
        for (piVar6 = *(int **)(iVar1 + 0x30); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if ((((piVar6[2] != 0) && (iVar2 = xmlStrEqual(piVar6[2],param_3), iVar2 != 0)) &&
              ((uVar7 != 2 || (piVar6[3] != 0)))) &&
             (iVar2 = FUN_00047238(param_2,iVar1), iVar2 == 1)) {
            return piVar6;
          }
        }
        if ((((param_2 != iVar1) &&
             (puVar3 = *(undefined4 **)(iVar1 + 0x24), puVar3 != (undefined4 *)0x0)) &&
            (puVar3[2] != 0)) &&
           (((iVar2 = xmlStrEqual(puVar3[2],param_3), iVar2 != 0 &&
             ((uVar7 != 2 || (puVar3[3] != 0)))) &&
            (iVar2 = FUN_00047238(param_2,iVar1), iVar2 == 1)))) {
          return puVar3;
        }
      }
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      uVar5 = *(uint *)(iVar1 + 4);
    }
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    if (*(int *)(param_2 + 4) == 1) {
      puVar3 = (undefined4 *)(*xmlMalloc)(0x18);
      if (puVar3 == (undefined4 *)0x0) {
        __xmlSimpleError(2,2,0,0,"searching namespace");
        return (undefined4 *)0x0;
      }
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[1] = 0x12;
      uVar4 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
      puVar3[2] = uVar4;
      uVar4 = xmlStrdup(&DAT_000c5314);
      *puVar3 = *(undefined4 *)(param_2 + 0x30);
      puVar3[3] = uVar4;
      *(undefined4 **)(param_2 + 0x30) = puVar3;
      return puVar3;
    }
    param_1 = *(int *)(param_2 + 0x20);
    if (param_1 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if (*(undefined4 **)(param_1 + 0x34) == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_000472a4(param_1);
    return puVar3;
  }
  return *(undefined4 **)(param_1 + 0x34);
}
