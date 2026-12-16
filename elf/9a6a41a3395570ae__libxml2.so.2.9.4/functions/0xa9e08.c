// 功能：实现 xmlTextReaderHasAttributes：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderHasAttributes
// 地址：0xa9e08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasAttributes(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      if (*(int *)(iVar1 + 0x2c) == 0) {
        return (uint)(*(int *)(iVar1 + 0x30) != 0);
      }
      return 1;
    }
  }
  return 0;
}
