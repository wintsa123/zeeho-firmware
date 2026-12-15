// 功能：实现 docbCreateFileParserCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext、xmlCreateFileParserCtxt，使用字符串 "docbCreateFileParserCtxt() deprecated functio…"，并访问全局量 DAT_000d7238，根据条件分支处理。
// 名称：docbCreateFileParserCtxt
// 地址：0x6a208
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbCreateFileParserCtxt(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7238 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbCreateFileParserCtxt() deprecated function reached\n");
    DAT_000d7238 = 1;
  }
  xmlCreateFileParserCtxt(param_1);
  return;
}
