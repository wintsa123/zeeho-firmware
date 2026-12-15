// 功能：实现 xmlNewTextWriter：初始化、分配或创建对象并建立所需关联；调用 FUN_0009d138、xmlListCreate、xmlStrdup、xmlListDelete、xmlNewDoc，使用字符串 "xmlNewTextWriter : out of memory! "，并访问全局量 LAB_0009cfe4_1，根据条件分支处理。
// 名称：xmlNewTextWriter
// 地址：0x9d2b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
xmlNewTextWriter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;

  puVar3 = (undefined4 *)(*xmlMalloc)(0x2c);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0009d138(2,"xmlNewTextWriter : out of memory!\n");
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar3 = 0;
  puVar3[1] = uVar5;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  puVar3[4] = 0;
  puVar3[5] = uVar5;
  puVar3[6] = uVar1;
  puVar3[7] = uVar2;
  puVar3[7] = 0;
  puVar3[8] = uVar5;
  puVar3[9] = uVar1;
  puVar3[10] = uVar2;
  iVar4 = xmlListCreate(&LAB_0009cfe4_1,&LAB_0009d11a_1,extraout_r2,puVar3 + 7,param_4);
  puVar3[1] = iVar4;
  if (iVar4 == 0) {
    FUN_0009d138(2,"xmlNewTextWriter : out of memory!\n");
  }
  else {
    iVar4 = xmlListCreate(&LAB_0009cfac_1,&LAB_0009d0ec_1);
    puVar3[2] = iVar4;
    if (iVar4 != 0) {
      *puVar3 = param_1;
      iVar4 = xmlStrdup(&DAT_000c0c2f);
      *(undefined1 *)(puVar3 + 7) = 0x22;
      puVar3[6] = iVar4;
      if (iVar4 == 0) {
        xmlListDelete(puVar3[1]);
        xmlListDelete(puVar3[2]);
        (*xmlFree)(puVar3);
        FUN_0009d138(2,"xmlNewTextWriter : out of memory!\n");
        return (undefined4 *)0x0;
      }
      uVar5 = xmlNewDoc(0);
      puVar3[9] = 0;
      puVar3[10] = uVar5;
      return puVar3;
    }
    FUN_0009d138(2,"xmlNewTextWriter : out of memory!\n");
    xmlListDelete(puVar3[1]);
  }
  (*xmlFree)(puVar3);
  return (undefined4 *)0x0;
}
