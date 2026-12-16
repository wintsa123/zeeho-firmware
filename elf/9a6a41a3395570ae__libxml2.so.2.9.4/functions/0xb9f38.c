// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlListEmpty、xmlListFront、xmlLinkGetData、xmlListPopFront、xmlStrdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b9f38
// 地址：0xb9f38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b9f38(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = 0;
  do {
    while( true ) {
      iVar1 = xmlListEmpty(*(undefined4 *)(param_1 + 8));
      if (iVar1 != 0) {
        return iVar5;
      }
      xmlListFront(*(undefined4 *)(param_1 + 8));
      puVar2 = (undefined4 *)xmlLinkGetData();
      if (puVar2 != (undefined4 *)0x0) break;
      xmlListPopFront(*(undefined4 *)(param_1 + 8));
    }
    uVar3 = xmlStrdup(puVar2[1]);
    uVar4 = xmlStrdup(*puVar2);
    xmlListPopFront(*(undefined4 *)(param_1 + 8));
    iVar1 = xmlTextWriterWriteAttribute(param_1,uVar4,uVar3);
    iVar5 = iVar5 + iVar1;
    (*xmlFree)(uVar3);
    (*xmlFree)(uVar4);
  } while (-1 < iVar1);
  xmlListDelete(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return -1;
}
