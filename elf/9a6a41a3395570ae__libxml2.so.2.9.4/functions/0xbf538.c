// 功能：实现 xmlPatternMinDepth：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbc614e。
// 名称：xmlPatternMinDepth
// 地址：0xbf538
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlPatternMinDepth(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = 0xbc614e;
    while (*(int *)(param_1 + 0x20) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = *(int *)(param_1 + 8);
      if (param_1 == 0) {
        return iVar1;
      }
    }
  }
  return -1;
}
