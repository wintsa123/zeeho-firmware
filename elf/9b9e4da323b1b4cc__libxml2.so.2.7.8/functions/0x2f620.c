// 功能：实现 xmlInitCharEncodingHandlers：初始化、分配或创建对象并建立所需关联；调用 FUN_0002ed14、xmlNewCharEncodingHandler，使用字符串 "xmlInitCharEncodingHandlers : out of memory !…"，并访问全局量 DAT_000d6df0，根据条件分支处理。
// 名称：xmlInitCharEncodingHandlers
// 地址：0x2f620
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlInitCharEncodingHandlers(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_000d6df0 != 0) {
    return;
  }
  DAT_000d6df0 = (*xmlMalloc)(200);
  DAT_000d64d0 = 1;
  if (DAT_000d6df0 == 0) {
    FUN_0002ed14("xmlInitCharEncodingHandlers : out of memory !\n");
    return;
  }
  xmlNewCharEncodingHandler("UTF-8",0x2ed2b,0x2ed2b,&DAT_000d64d0,param_1,param_2,param_3);
  DAT_000d6dfc = xmlNewCharEncodingHandler("UTF-16LE",0x2e835,0x2e955);
  DAT_000d6e00 = xmlNewCharEncodingHandler("UTF-16BE",0x2ea99,0x2eba5);
  xmlNewCharEncodingHandler("UTF-16",0x2e835,&DAT_0002ed5d);
  xmlNewCharEncodingHandler
            ("ISO-8859-1",isolat1ToUTF8,UTF8Toisolat1,isolat1ToUTF8,UTF8Toisolat1,isolat1ToUTF8);
  xmlNewCharEncodingHandler("ASCII",0x2e5b5,0x2e60b);
  xmlNewCharEncodingHandler("US-ASCII",0x2e5b5,0x2e60b);
  xmlNewCharEncodingHandler(&DAT_000a6aea,0,UTF8ToHtml);
  return;
}
