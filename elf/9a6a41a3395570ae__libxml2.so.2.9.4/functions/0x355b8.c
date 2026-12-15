// 功能：实现 xmlNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory、memset、xmlInitParserCtxt、FUN_00034e5c，使用字符串 "cannot allocate parser context "，根据条件分支处理，返回处理结果。
// 名称：xmlNewParserCtxt
// 地址：0x355b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlNewParserCtxt(void)

{
  void *__s;
  int iVar1;

  __s = (void *)(*xmlMalloc)(0x1d8);
  if (__s == (void *)0x0) {
    xmlErrMemory(0,"cannot allocate parser context\n");
  }
  else {
    memset(__s,0,0x1d8);
    iVar1 = xmlInitParserCtxt(__s);
    if (iVar1 < 0) {
      FUN_00034e5c(__s);
      __s = (void *)0x0;
    }
  }
  return __s;
}
