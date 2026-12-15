// 功能：实现 xmlTextReaderReadInnerXml：查询、读取或获取所需数据；调用 xmlTextReaderExpand、xmlBufferCreate、xmlDocCopyNode、xmlNodeDump、xmlFreeNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderReadInnerXml
// 地址：0x8f888
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadInnerXml(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int extraout_r3;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = param_1;
  iVar1 = xmlTextReaderExpand();
  uVar6 = 0;
  if (iVar1 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    puVar2 = (undefined4 *)xmlBufferCreate();
    iVar1 = *(int *)(param_1 + 0x40);
    for (iVar5 = *(int *)(iVar1 + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
      uVar3 = xmlDocCopyNode(iVar5,uVar6,1,iVar1,iVar7,param_2,param_3);
      puVar4 = (undefined4 *)xmlBufferCreate();
      iVar7 = 0;
      iVar1 = xmlNodeDump(puVar4,uVar6,uVar3,0);
      if (iVar1 == -1) {
        xmlFreeNode(uVar3);
        xmlBufferFree(puVar4);
        xmlBufferFree(puVar2);
        return 0;
      }
      xmlBufferCat(puVar2,*puVar4);
      xmlFreeNode(uVar3);
      xmlBufferFree(puVar4);
      iVar1 = extraout_r3;
    }
    uVar6 = *puVar2;
    *puVar2 = 0;
    xmlBufferFree(puVar2);
  }
  return uVar6;
}
