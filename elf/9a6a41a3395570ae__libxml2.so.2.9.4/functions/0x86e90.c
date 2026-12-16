// 功能：实现 xmlRegFreeExecCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRegFreeExecCtxt
// 地址：0x86e90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegFreeExecCtxt(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 != 0) {
    if ((*(int *)(param_1 + 0x2c) != 0) && (iVar2 = *(int *)(param_1 + 0x20), 0 < iVar2)) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + iVar1 + 0xc) != 0) {
          (*xmlFree)();
          iVar3 = *(int *)(param_1 + 0x28);
          iVar2 = *(int *)(param_1 + 0x20);
        }
      } while (iVar4 < iVar2);
    }
    (*xmlFree)(iVar3);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*xmlFree)();
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + iVar1) != 0) {
          (*xmlFree)();
          iVar3 = *(int *)(param_1 + 0x44);
          iVar2 = *(int *)(param_1 + 0x34);
        }
      } while (iVar4 < iVar2);
    }
    (*xmlFree)(iVar3);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
