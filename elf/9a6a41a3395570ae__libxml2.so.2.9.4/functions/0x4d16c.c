// 功能：实现 xmlIsBlankNode：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlIsBlankNode
// 地址：0x4d16c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlIsBlankNode(int param_1)

{
  char cVar1;
  char *pcVar2;

  if ((param_1 == 0) || (1 < *(int *)(param_1 + 4) - 3U)) {
    return 0;
  }
  pcVar2 = *(char **)(param_1 + 0x28);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      if (0x17 < (byte)(cVar1 - 9)) {
        return 0;
      }
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) {
        return 0;
      }
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  return 1;
}
