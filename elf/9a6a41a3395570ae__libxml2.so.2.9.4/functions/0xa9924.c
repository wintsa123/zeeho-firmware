// 功能：实现 xmlTextReaderAttributeCount：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffd。
// 名称：xmlTextReaderAttributeCount
// 地址：0xa9924
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderAttributeCount(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar2 + 4) == 1) {
      if ((*(int *)(param_1 + 0x10) - 2U & 0xfffffffd) == 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar2 + 0x2c);
      if (iVar3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        do {
          iVar3 = *(int *)(iVar3 + 0x18);
          iVar1 = iVar1 + 1;
        } while (iVar3 != 0);
      }
      piVar4 = *(int **)(iVar2 + 0x30);
      if (piVar4 == (int *)0x0) {
        return iVar1;
      }
      do {
        piVar4 = (int *)*piVar4;
        iVar1 = iVar1 + 1;
      } while (piVar4 != (int *)0x0);
      return iVar1;
    }
  }
  return 0;
}
