// 功能：实现 xmlNewTextWriterDoc：初始化、分配或创建对象并建立所需关联；调用 memset、xmlSAX2InitDefaultSAXHandler、xmlCreatePushParserCtxt、FUN_000b951c、xmlNewDoc，使用字符串 "xmlNewTextWriterDoc : error at xmlCreatePushP…"，并访问全局量 LAB_000b93d0_1，根据条件分支处理。
// 名称：xmlNewTextWriterDoc
// 地址：0xb98b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextWriterDoc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_98 [48];
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;

  memset(auStack_98,0,0x80);
  xmlSAX2InitDefaultSAXHandler(auStack_98,1);
  local_68 = &LAB_000b93d0_1;
  local_60 = 0xb73c1;
  uStack_5c = 0xb6b31;
  iVar1 = xmlCreatePushParserCtxt(auStack_98,0,0,0,0);
  if (iVar1 == 0) {
    FUN_000b951c(1,"xmlNewTextWriterDoc : error at xmlCreatePushParserCtxt!\n");
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x16c) = 0;
    iVar2 = xmlNewDoc("1.0");
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      xmlFreeParserCtxt(iVar1);
      FUN_000b951c(1,"xmlNewTextWriterDoc : error at xmlNewDoc!\n");
      iVar2 = 0;
    }
    else {
      iVar2 = xmlNewTextWriterPushParser(iVar1,param_2);
      if (iVar2 == 0) {
        xmlFreeDoc(*(undefined4 *)(iVar1 + 8));
        xmlFreeParserCtxt(iVar1);
        FUN_000b951c(1,"xmlNewTextWriterDoc : error at xmlNewTextWriterPushParser!\n");
      }
      else {
        xmlSetDocCompressMode(*(undefined4 *)(iVar1 + 8),param_2);
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = *(undefined4 *)(iVar1 + 8);
          *(undefined4 *)(iVar2 + 0x24) = 1;
        }
      }
    }
  }
  return iVar2;
}
