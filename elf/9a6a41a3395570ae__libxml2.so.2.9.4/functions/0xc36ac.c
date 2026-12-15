// 功能：实现 xmlSchematronNewValidCtxt：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlXPathNewContext、xmlSchematronFreeValidCtxt、xmlXPathRegisterNs，使用字符串 "allocating validation context"，根据条件分支处理，包含循环遍历。
// 名称：xmlSchematronNewValidCtxt
// 地址：0xc36ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSchematronNewValidCtxt(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  puVar5 = (undefined4 *)(*xmlMalloc)(0x40);
  if (puVar5 == (undefined4 *)0x0) {
    __xmlSimpleError(0x11,2,0,0,"allocating validation context");
  }
  else {
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5[1] = 0;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5[4] = uVar4;
    puVar5[5] = 0;
    puVar5[6] = uVar2;
    puVar5[7] = uVar3;
    puVar5[8] = uVar4;
    puVar5[9] = 0;
    puVar5[10] = uVar2;
    puVar5[0xb] = uVar3;
    puVar5[0xc] = uVar4;
    puVar5[0xc] = 0;
    puVar5[0xd] = uVar2;
    puVar5[0xe] = uVar3;
    puVar5[0xf] = uVar4;
    puVar5[5] = param_1;
    *puVar5 = 2;
    iVar6 = xmlXPathNewContext(0);
    puVar5[1] = param_2;
    puVar5[6] = iVar6;
    if (iVar6 == 0) {
      __xmlSimpleError(0x10,2,0,0,"allocating schema parser XPath context");
      xmlSchematronFreeValidCtxt(puVar5);
      puVar5 = (undefined4 *)0x0;
    }
    else if (0 < *(int *)(param_1 + 0x2c)) {
      iVar8 = 0;
      iVar6 = iVar8;
      do {
        iVar6 = iVar6 + 1;
        iVar7 = *(int *)(param_1 + 0x34) + iVar8;
        piVar1 = (int *)(*(int *)(param_1 + 0x34) + iVar8);
        iVar8 = iVar8 + 8;
        if (*piVar1 == 0) {
          return puVar5;
        }
        if (*(int *)(iVar7 + 4) == 0) {
          return puVar5;
        }
        xmlXPathRegisterNs(puVar5[6]);
      } while (iVar6 < *(int *)(param_1 + 0x2c));
    }
  }
  return puVar5;
}
