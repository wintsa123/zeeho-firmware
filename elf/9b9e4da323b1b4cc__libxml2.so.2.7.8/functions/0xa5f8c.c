// 功能：实现 xmlSchematronNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、memset、xmlXPathNewContext、FUN_000a4d50、xmlSchematronFreeValidCtxt，使用字符串 "allocating validation context"，根据条件分支处理，包含循环遍历。
// 名称：xmlSchematronNewValidCtxt
// 地址：0xa5f8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlSchematronNewValidCtxt(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  puVar1 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0x11,2,0,0,"allocating validation context",uVar3,param_3);
  }
  else {
    memset(puVar1 + 1,0,0x3c);
    *puVar1 = 2;
    puVar1[5] = param_1;
    iVar2 = xmlXPathNewContext(0);
    puVar1[1] = param_2;
    puVar1[6] = iVar2;
    if (iVar2 == 0) {
      FUN_000a4d50(0,"allocating schema parser XPath context",0);
      xmlSchematronFreeValidCtxt(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x2c); iVar2 = iVar2 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x34) + iVar2 * 8) == 0) {
          return puVar1;
        }
        if (*(int *)(*(int *)(param_1 + 0x34) + iVar2 * 8 + 4) == 0) {
          return puVar1;
        }
        xmlXPathRegisterNs(puVar1[6]);
      }
    }
  }
  return puVar1;
}
