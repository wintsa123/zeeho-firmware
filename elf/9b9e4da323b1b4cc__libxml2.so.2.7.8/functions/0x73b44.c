// 功能：实现 xmlNewAutomata：初始化、分配或创建对象并建立所需关联；调用 FUN_0007084c、FUN_0006fea0、xmlFreeAutomata、FUN_0006fef0、FUN_0006fcf8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNewAutomata
// 地址：0x73b44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewAutomata(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = FUN_0007084c(0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    puVar2 = (undefined4 *)FUN_0006fea0();
    *(undefined4 **)(iVar1 + 0x18) = puVar2;
    *(undefined4 **)(iVar1 + 0x10) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      xmlFreeAutomata(iVar1);
      iVar1 = 0;
    }
    else {
      *puVar2 = 1;
      iVar3 = FUN_0006fef0(iVar1,puVar2);
      if (iVar3 < 0) {
        FUN_0006fcf8(*(undefined4 *)(iVar1 + 0x10));
        xmlFreeAutomata(iVar1);
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x4c) = 0;
      }
    }
  }
  return iVar1;
}
