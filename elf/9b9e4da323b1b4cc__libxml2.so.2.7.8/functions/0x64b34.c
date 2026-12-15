// 功能：实现 xmlXPtrNewContext：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewContext、xmlXPathRegisterFunc，使用字符串 "range-to"，并访问全局量 LAB_000648bc_1，根据条件分支处理。
// 名称：xmlXPtrNewContext
// 地址：0x64b34
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPtrNewContext(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlXPathNewContext();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    xmlXPathRegisterFunc(iVar1,"range-to",0x64a49);
    xmlXPathRegisterFunc(iVar1,"range",&LAB_000648bc_1);
    xmlXPathRegisterFunc(iVar1,"range-inside",0x6471d);
    xmlXPathRegisterFunc(iVar1,"string-range",&LAB_0006517c_1);
    xmlXPathRegisterFunc(iVar1,"start-point",0x6463f);
    xmlXPathRegisterFunc(iVar1,"end-point",&LAB_0006456c_1);
    xmlXPathRegisterFunc(iVar1,&DAT_000b1ba1,0x6446d);
    xmlXPathRegisterFunc(iVar1," origin",0x6443d);
  }
  return iVar1;
}
