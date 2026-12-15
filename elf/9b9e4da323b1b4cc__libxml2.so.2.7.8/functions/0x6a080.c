// 功能：实现 docbParseDocument：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext、xmlParseDocument，使用字符串 "docbParseDocument() deprecated function reach…"，并访问全局量 DAT_000d7220，根据条件分支处理。
// 名称：docbParseDocument
// 地址：0x6a080
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbParseDocument(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7220 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbParseDocument() deprecated function reached\n");
    DAT_000d7220 = 1;
  }
  xmlParseDocument(param_1);
  return;
}
