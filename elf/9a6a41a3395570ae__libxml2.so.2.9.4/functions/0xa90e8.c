// 功能：实现 xmlNewTextReaderFilename：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateFilename、xmlNewTextReader、xmlFreeParserInputBuffer、xmlParserGetDirectory、xmlStrdup，操作全局量 LAB_000a912e，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewTextReaderFilename
// 地址：0xa90e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextReaderFilename
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = xmlParserInputBufferCreateFilename(param_1,0,param_3,param_4,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = xmlNewTextReader(iVar1,param_1);
    if (iVar2 == 0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x14) + 0xb4);
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 1;
      if (iVar1 == 0) {
        iVar1 = xmlParserGetDirectory(param_1);
        iVar4 = *(int *)(iVar2 + 0x14);
        if (*(int *)(iVar4 + 0xb4) == 0) {
          if (iVar1 != 0) {
            uVar3 = xmlStrdup();
            *(undefined4 *)(iVar4 + 0xb4) = uVar3;
            goto LAB_000a912e;
          }
        }
        else if (iVar1 != 0) {
LAB_000a912e:
          (*xmlFree)(iVar1);
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}
