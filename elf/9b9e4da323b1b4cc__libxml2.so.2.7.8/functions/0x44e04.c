// 功能：实现 xmlIsBlankNode：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlIsBlankNode
// 地址：0x44e04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlIsBlankNode(int param_1)

{
  char *pcVar1;
  uint uVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 4) - 3U < 2)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      return 1;
    }
    pcVar1 = (char *)(*(int *)(param_1 + 0x28) + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '\0') {
        return 1;
      }
      uVar2 = (uint)(byte)(*pcVar1 - 9);
    } while ((uVar2 < 0x18) && ((int)((0x800013U >> uVar2) << 0x1f) < 0));
  }
  return 0;
}
