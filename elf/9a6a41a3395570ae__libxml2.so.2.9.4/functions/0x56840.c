// 功能：实现 xmlNewDocElementContent：初始化、分配或创建对象并建立所需关联；调用 FUN_0005544c、xmlSplitQName3、xmlStrdup、xmlDictLookup、xmlStrndup，使用字符串 "xmlNewElementContent : name == NULL ! "，并访问全局量 LAB_00056898，根据条件分支处理。
// 名称：xmlNewDocElementContent
// 地址：0x56840
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint * xmlNewDocElementContent(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_1c [2];

  iVar4 = 0;
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0x50);
  }
  if (param_3 == 2) {
    if (param_2 == 0) {
      FUN_0005544c(0,1,"xmlNewElementContent : name == NULL !\n",0);
      goto LAB_00056898;
    }
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_00056874;
    }
    else if (1 < param_3 - 3) {
LAB_00056874:
      FUN_0005544c(0,1,"Internal: ELEMENT content corrupted invalid type\n");
      return (uint *)0x0;
    }
    if (param_2 == 0) {
LAB_00056898:
      puVar1 = (uint *)(*xmlMalloc)(0x1c);
      if (puVar1 != (uint *)0x0) {
        puVar1[2] = 0;
        puVar1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar1[5] = 0;
        puVar1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar1 = param_3;
        puVar1[1] = 1;
        return puVar1;
      }
      goto LAB_0005693c;
    }
    FUN_0005544c(0,1,"xmlNewElementContent : name != NULL !\n");
  }
  puVar1 = (uint *)(*xmlMalloc)(0x1c);
  if (puVar1 != (uint *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[4] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[5] = 0;
    puVar1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = param_3;
    puVar1[1] = 1;
    iVar2 = xmlSplitQName3(param_2,local_1c);
    if (iVar2 == 0) {
      if (iVar4 == 0) {
        uVar3 = xmlStrdup(param_2);
        puVar1[2] = uVar3;
      }
      else {
        uVar3 = xmlDictLookup(iVar4,param_2,0xffffffff);
        puVar1[2] = uVar3;
      }
    }
    else {
      if (iVar4 != 0) {
        uVar3 = xmlDictLookup(iVar4,param_2,local_1c[0]);
        puVar1[6] = uVar3;
        uVar3 = xmlDictLookup(iVar4,iVar2,0xffffffff);
        puVar1[2] = uVar3;
        return puVar1;
      }
      uVar3 = xmlStrndup(param_2,local_1c[0]);
      puVar1[6] = uVar3;
      uVar3 = xmlStrdup(iVar2);
      puVar1[2] = uVar3;
    }
    return puVar1;
  }
LAB_0005693c:
  FUN_00055320(0,"malloc failed");
  return (uint *)0x0;
}
