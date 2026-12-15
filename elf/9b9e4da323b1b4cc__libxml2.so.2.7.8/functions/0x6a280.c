// 功能：实现 docbParseFile：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext、xmlParseFile，使用字符串 "docbParseFile() deprecated function reached "，并访问全局量 DAT_000d7240，根据条件分支处理。
// 名称：docbParseFile
// 地址：0x6a280
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbParseFile(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7240 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbParseFile() deprecated function reached\n");
    DAT_000d7240 = 1;
  }
  xmlParseFile(param_1);
  return;
}
