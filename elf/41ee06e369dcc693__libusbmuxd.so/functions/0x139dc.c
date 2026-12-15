// 功能：实现 collection_count：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：collection_count
// 地址：0x139dc
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int collection_count(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_1[1]; iVar2 = iVar2 + 1) {
    if (*(int *)(*param_1 + iVar2 * 4) != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}
