// 功能：实现 xmlTextReaderReadOuterXml：查询、读取或获取所需数据；调用 xmlTextReaderExpand、xmlCopyDtd、xmlDocCopyNode、xmlBufferCreate、xmlNodeDump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderReadOuterXml
// 地址：0x8f90e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadOuterXml(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_1 + 0x40);
  uVar6 = *(undefined4 *)(param_1 + 4);
  iVar1 = xmlTextReaderExpand();
  uVar5 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar4 + 4) == 0xe) {
      uVar2 = xmlCopyDtd(iVar4);
    }
    else {
      uVar2 = xmlDocCopyNode(iVar4,uVar6,1,*(int *)(iVar4 + 4),param_1,param_2);
    }
    puVar3 = (undefined4 *)xmlBufferCreate();
    iVar1 = xmlNodeDump(puVar3,uVar6,uVar2,0,0);
    if (iVar1 == -1) {
      uVar5 = 0;
      xmlFreeNode(uVar2);
      xmlBufferFree(puVar3);
    }
    else {
      uVar5 = *puVar3;
      *puVar3 = 0;
      xmlFreeNode(uVar2);
      xmlBufferFree(puVar3);
    }
  }
  return uVar5;
}
