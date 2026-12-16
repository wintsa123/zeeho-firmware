// 功能：实现 htmlNodeDumpFileFormat：转换、编码或序列化数据；调用 xmlInitParser、xmlParseCharEncoding、xmlFindCharEncodingHandler、__xmlSimpleError、xmlOutputBufferCreateFile，使用字符串 "unknown encoding %s "，并访问全局量 LAB_00062206，根据条件分支处理。
// 名称：htmlNodeDumpFileFormat
// 地址：0x621d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlNodeDumpFileFormat
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  int iVar1;

  xmlInitParser();
  if ((param_4 != 0) && (iVar1 = xmlParseCharEncoding(param_4), iVar1 != 1)) {
    iVar1 = xmlFindCharEncodingHandler(param_4);
    if (iVar1 != 0) goto LAB_00062206;
    __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_4);
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000c42ec);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii",0);
  }
LAB_00062206:
  iVar1 = xmlOutputBufferCreateFile(param_1,iVar1);
  if (iVar1 == 0) {
    return;
  }
  htmlNodeDumpFormatOutput(iVar1,param_2,param_3,param_4,param_5);
  xmlOutputBufferClose(iVar1);
  return;
}
