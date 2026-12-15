// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、xmlSearchNs、xmlTextReaderLookupNamespace、xmlDictLookup、xmlStrEqual，使用字符串 "xmlSchemaLookupNamespace"，并访问全局量 LAB_0008dd20，根据条件分支处理。
// 名称：FUN_0008dcd0
// 地址：0x8dcd0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dcd0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (*(int *)(param_1 + 0x24) == 0) {
    if (*(int *)(param_1 + 0xa0) == 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x6c) + 4);
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) == 0)) {
        FUN_0008dcbc(param_1,"xmlSchemaLookupNamespace","no node or node\'s doc avaliable");
        uVar1 = 0;
      }
      else {
        iVar6 = xmlSearchNs(*(int *)(iVar6 + 0x20),iVar6,param_2);
        if (iVar6 == 0) {
          return 0;
        }
        uVar1 = *(undefined4 *)(iVar6 + 8);
      }
      return uVar1;
    }
    iVar6 = xmlTextReaderLookupNamespace(*(int *)(param_1 + 0xa0));
    if (iVar6 != 0) {
      uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x9c),iVar6,0xffffffff);
      (*xmlFree)(iVar6);
      return uVar1;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x60);
    if (-1 < iVar6) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 100) + iVar6 * 4);
        iVar3 = *(int *)(iVar5 + 0x44);
        if (0 < iVar3) {
          iVar4 = 0;
          do {
            if (param_2 == 0) {
              iVar2 = *(int *)(iVar5 + 0x40);
              if (*(int *)(iVar2 + iVar4 * 4) == 0) {
LAB_0008dd20:
                return *(undefined4 *)(iVar2 + (iVar4 + 1) * 4);
              }
            }
            else {
              iVar3 = xmlStrEqual(param_2,*(undefined4 *)(*(int *)(iVar5 + 0x40) + iVar4 * 4));
              if (iVar3 != 0) {
                iVar2 = *(int *)(iVar5 + 0x40);
                goto LAB_0008dd20;
              }
              iVar3 = *(int *)(iVar5 + 0x44);
            }
            iVar4 = iVar4 + 2;
          } while (iVar4 < iVar3 * 2);
        }
        bVar7 = iVar6 != 0;
        iVar6 = iVar6 + -1;
      } while (bVar7);
    }
  }
  return 0;
}
