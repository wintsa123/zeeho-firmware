// 功能：实现 xmlNewNs：初始化、分配或创建对象并建立所需关联；调用 xmlStrEqual、__xmlSimpleError、xmlStrdup、xmlFreeNs，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：xmlNewNs
// 地址：0x48868
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewNs(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 1)) ||
     ((param_3 != 0 &&
      ((iVar2 = xmlStrEqual(param_3,&DAT_000c5314), iVar2 != 0 &&
       (iVar2 = xmlStrEqual(param_2,"http://www.w3.org/XML/1998/namespace"), iVar2 != 0)))))) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x18);
  if (puVar3 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"building namespace");
  }
  else {
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[1] = 0x12;
    if (param_2 != 0) {
      uVar4 = xmlStrdup(param_2);
      puVar3[2] = uVar4;
    }
    if (param_3 != 0) {
      uVar4 = xmlStrdup(param_3);
      puVar3[3] = uVar4;
    }
    if (param_1 != 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x30);
      if (*(undefined4 **)(param_1 + 0x30) == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + 0x30) = puVar3;
        return puVar3;
      }
      while( true ) {
        puVar5 = puVar1;
        if (((puVar5[3] == 0) && (puVar3[3] == 0)) || (iVar2 = xmlStrEqual(), iVar2 != 0)) break;
        puVar1 = (undefined4 *)*puVar5;
        if ((undefined4 *)*puVar5 == (undefined4 *)0x0) {
          *puVar5 = puVar3;
          return puVar3;
        }
      }
      xmlFreeNs(puVar3);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}
