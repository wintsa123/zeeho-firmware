// 功能：实现 docbSAXParseFile：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext、xmlSAXParseFileWithData，使用字符串 "docbSAXParseFile() deprecated function reache…"，并访问全局量 DAT_000d723c，根据条件分支处理。
// 名称：docbSAXParseFile
// 地址：0x6a23c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbSAXParseFile(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d723c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbSAXParseFile() deprecated function reached\n");
    DAT_000d723c = 1;
  }
  xmlSAXParseFileWithData(param_3,param_1,0,param_4);
  return;
}
