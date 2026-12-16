// 功能：实现 xmlPatternMaxDepth：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlPatternMaxDepth
// 地址：0xbf4f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlPatternMaxDepth(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 == 0) {
      return -1;
    }
    iVar2 = *(int *)(iVar4 + 4);
    if (0 < iVar2) {
      iVar5 = 0;
      do {
        iVar3 = iVar5 * 0x10;
        iVar5 = iVar5 + 1;
        if (*(int *)(*(int *)(iVar4 + 0xc) + iVar3) << 0x1f < 0) {
          return -2;
        }
      } while (iVar5 != iVar2);
    }
    param_1 = *(int *)(param_1 + 8);
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  } while (param_1 != 0);
  return iVar1;
}
