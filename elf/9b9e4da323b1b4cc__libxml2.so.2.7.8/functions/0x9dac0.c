// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlListEmpty、xmlListFront、xmlLinkGetData、xmlStrdup、xmlListPopFront，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009dac0
// 地址：0x9dac0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009dac0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = 0;
  while( true ) {
    do {
      iVar1 = xmlListEmpty(*(undefined4 *)(param_1 + 8));
      if (iVar1 != 0) {
        return iVar5;
      }
      xmlListFront(*(undefined4 *)(param_1 + 8));
      puVar2 = (undefined4 *)xmlLinkGetData();
      if (puVar2 == (undefined4 *)0x0) {
        uVar4 = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = xmlStrdup(puVar2[1]);
        uVar4 = xmlStrdup(*puVar2);
      }
      xmlListPopFront(*(undefined4 *)(param_1 + 8));
    } while (puVar2 == (undefined4 *)0x0);
    iVar1 = xmlTextWriterWriteAttribute(param_1,uVar4,uVar3);
    (*xmlFree)(uVar3);
    (*xmlFree)(uVar4);
    if (iVar1 < 0) break;
    iVar5 = iVar5 + iVar1;
  }
  xmlListDelete(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return -1;
}
