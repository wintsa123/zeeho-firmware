// 功能：实现 htmlDefaultSAXHandlerInit：初始化、分配或创建对象并建立所需关联；调用 __htmlDefaultSAXHandler、xmlSAX2InitHtmlDefaultSAXHandler。
// 名称：htmlDefaultSAXHandlerInit
// 地址：0x9cebc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlDefaultSAXHandlerInit(void)

{
  __htmlDefaultSAXHandler();
  xmlSAX2InitHtmlDefaultSAXHandler();
  return;
}
