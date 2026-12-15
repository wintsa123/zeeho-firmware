// 功能：实现 xmlInitCharEncodingHandlers：初始化、分配或创建对象并建立所需关联；调用 xmlNewCharEncodingHandler、__xmlSimpleError，使用字符串 "UTF-8"，并访问全局量 DAT_000f6eb0，根据条件分支处理。
// 名称：xmlInitCharEncodingHandlers
// 地址：0x31ae4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlInitCharEncodingHandlers(void)

{
  if (DAT_000f6eb0 == 0) {
    DAT_000f6eb0 = (*xmlMalloc)(200);
    DAT_000f6590 = 1;
    if (DAT_000f6eb0 != 0) {
      xmlNewCharEncodingHandler("UTF-8",&LAB_00030e24_1);
      DAT_000f6ebc = xmlNewCharEncodingHandler("UTF-16LE",0x30809,0x30959);
      DAT_000f6ec0 = xmlNewCharEncodingHandler("UTF-16BE",0x30b01,0x30c45);
      xmlNewCharEncodingHandler("UTF-16",0x30809,&DAT_00030ed9);
      xmlNewCharEncodingHandler("ISO-8859-1",isolat1ToUTF8,UTF8Toisolat1);
      xmlNewCharEncodingHandler("ASCII",0x3049d,0x30511);
      xmlNewCharEncodingHandler("US-ASCII",0x3049d,0x30511);
      xmlNewCharEncodingHandler(&DAT_000c42ec,0,UTF8ToHtml);
      return;
    }
    __xmlSimpleError(0x1b,2,0,0,"xmlInitCharEncodingHandlers : out of memory !\n");
  }
  return;
}
