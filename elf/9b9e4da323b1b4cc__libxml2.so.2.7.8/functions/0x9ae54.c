// 功能：实现 xmlDictSize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDictSize
// 地址：0x9ae54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDictSize(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x14) != 0) {
      return iVar1 + *(int *)(*(int *)(param_1 + 0x14) + 0xc);
    }
  }
  return iVar1;
}
