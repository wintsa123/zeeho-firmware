// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "Internal error: xmlSchemaItemListRemove, inde…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c218
// 地址：0x8c218
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c218(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar6 = param_1[1], iVar6 <= param_2)) {
    __xmlSimpleError(0x10,2,0,0,"Internal error: xmlSchemaItemListRemove, index error.\n");
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar6 == 1) {
      (*xmlFree)();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return 0;
    }
    iVar6 = iVar6 + -1;
    if (iVar6 == param_2) {
      param_1[1] = iVar6;
      return 0;
    }
    if (param_2 < iVar6) {
      iVar4 = (param_2 + 1) * 4;
      iVar5 = param_2 + 1;
      while( true ) {
        puVar1 = (undefined4 *)(iVar2 + iVar4);
        iVar4 = iVar4 + 4;
        *(undefined4 *)(iVar2 + param_2 * 4) = *puVar1;
        if (iVar6 == iVar5) break;
        iVar2 = *param_1;
        param_2 = iVar5;
        iVar5 = iVar5 + 1;
      }
    }
    uVar3 = 0;
    param_1[1] = iVar6;
  }
  return uVar3;
}
