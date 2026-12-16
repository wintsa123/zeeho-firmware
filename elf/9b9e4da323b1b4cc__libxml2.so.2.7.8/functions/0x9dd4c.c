// 功能：实现 xmlTextWriterStartElementNS：初始化、分配或创建对象并建立所需关联；调用 xmlStrdup、xmlStrcat、xmlTextWriterStartElement、FUN_0009d174、xmlListFront，使用字符串 "xmlTextWriterStartElementNS : out of memory! "，并访问全局量 DAT_000b1476，根据条件分支处理。
// 名称：xmlTextWriterStartElementNS
// 地址：0x9dd4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartElementNS(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (((param_1 != 0) && (param_3 != (char *)0x0)) && (*param_3 != '\0')) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = xmlStrdup(param_2);
      uVar1 = xmlStrcat(uVar1,&DAT_000b1476);
    }
    uVar1 = xmlStrcat(uVar1,param_3);
    iVar2 = xmlTextWriterStartElement(param_1,uVar1);
    (*xmlFree)(uVar1);
    if (-1 < iVar2) {
      if (param_4 == 0) {
        return iVar2;
      }
      puVar3 = (undefined4 *)(*xmlMalloc)(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0009d174(param_1,2,"xmlTextWriterStartElementNS : out of memory!\n");
      }
      else {
        uVar1 = xmlStrdup("xmlns");
        if (param_2 != 0) {
          uVar1 = xmlStrcat(uVar1,&DAT_000b1476);
          uVar1 = xmlStrcat(uVar1,param_2);
        }
        *puVar3 = uVar1;
        iVar4 = xmlStrdup(param_4);
        puVar3[1] = iVar4;
        if (iVar4 != 0) {
          uVar1 = xmlListFront(*(undefined4 *)(param_1 + 4));
          puVar3[2] = uVar1;
          xmlListPushFront(*(undefined4 *)(param_1 + 8),puVar3);
          return iVar2;
        }
        FUN_0009d174(param_1,2,"xmlTextWriterStartElementNS : out of memory!\n");
        (*xmlFree)(puVar3);
      }
    }
  }
  return -1;
}
