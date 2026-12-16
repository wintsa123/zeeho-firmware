// 功能：实现 xmlSchematronNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、memset、xmlDictCreate、xmlDictLookup、xmlXPathNewContext，使用字符串 "allocating schema parser context"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchematronNewParserCtxt
// 地址：0xc2744
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSchematronNewParserCtxt(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x54);
    if (puVar1 == (undefined4 *)0x0) {
      __xmlSimpleError(0x10,2,0,0,"allocating schema parser context");
    }
    else {
      memset(puVar1 + 1,0,0x50);
      *puVar1 = 1;
      uVar2 = xmlDictCreate();
      puVar1[6] = uVar2;
      uVar2 = xmlDictLookup(uVar2,param_1,0xffffffff);
      puVar1[0x10] = 0;
      puVar1[1] = uVar2;
      iVar3 = xmlXPathNewContext(0);
      puVar1[9] = iVar3;
      if (iVar3 == 0) {
        __xmlSimpleError(0x10,2,0,0,"allocating schema parser XPath context");
        xmlSchematronFreeParserCtxt(puVar1);
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 *)(iVar3 + 0xc4) = 1;
      }
    }
  }
  return puVar1;
}
