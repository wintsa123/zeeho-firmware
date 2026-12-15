// 功能：实现 xmlSchemaFreeValidCtxt：清理、释放相关资源或注销对象；调用 xmlSchemaFreeValue、xmlSchemaFreeParserCtxt、FUN_0008a538、FUN_0008b504、FUN_0008b924，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaFreeValidCtxt
// 地址：0x9968c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaFreeValidCtxt(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    xmlSchemaFreeValue();
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    xmlSchemaFreeParserCtxt();
  }
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x84)) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(iVar1 + iVar2 * 4);
        iVar2 = iVar2 + 1;
        (*xmlFree)(*(undefined4 *)(iVar1 + 4));
        (*xmlFree)(iVar1);
        iVar1 = *(int *)(param_1 + 0x80);
      } while (iVar2 < *(int *)(param_1 + 0x84));
    }
    (*xmlFree)();
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x90)) {
      iVar2 = 0;
      do {
        iVar4 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        FUN_0008a538(*(undefined4 *)(iVar1 + iVar4));
        iVar1 = *(int *)(param_1 + 0x8c);
      } while (iVar2 < *(int *)(param_1 + 0x90));
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0008b504();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0008b504();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  piVar3 = (int *)*(int *)(param_1 + 0x70);
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    (*xmlFree)(piVar3);
    piVar3 = (int *)iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0008b924(param_1 + 0xa4,param_1 + 0xa8);
      iVar1 = *(int *)(param_1 + 0xa4);
    }
    if (0 < *(int *)(param_1 + 0xac)) {
      iVar2 = 0;
      do {
        iVar4 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        (*xmlFree)(*(undefined4 *)(iVar1 + iVar4));
        iVar1 = *(int *)(param_1 + 0xa4);
      } while (iVar2 < *(int *)(param_1 + 0xac));
    }
    (*xmlFree)();
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0x68)) {
      iVar2 = 0;
      do {
        iVar4 = *(int *)(iVar1 + iVar2 * 4);
        iVar2 = iVar2 + 1;
        if (iVar4 == 0) break;
        FUN_0008b7ac(param_1,iVar4);
        (*xmlFree)(iVar4);
        iVar1 = *(int *)(param_1 + 100);
      } while (iVar2 < *(int *)(param_1 + 0x68));
    }
    (*xmlFree)(iVar1);
  }
  piVar3 = *(int **)(param_1 + 0xb4);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar3);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    xmlDictFree();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
                    /* WARNING: Could not recover jumptable at 0x000997c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*xmlFree)(param_1);
  return;
}
