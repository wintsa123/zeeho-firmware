// 功能：实现 docbSAXParseDoc：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext、docbParseChunk、xmlStrlen、xmlSAXParseMemoryWithData，使用字符串 "docbParseChunk() deprecated function reached "，并访问全局量 DAT_000d7230，根据条件分支处理。
// 名称：docbSAXParseDoc
// 地址：0x6a188
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbSAXParseDoc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (DAT_000d7230 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"docbParseChunk() deprecated function reached\n");
    DAT_000d7230 = 1;
  }
  uVar2 = xmlStrlen(param_1);
  xmlSAXParseMemoryWithData(param_3,param_1,uVar2,0,param_4,param_2);
  return;
}
