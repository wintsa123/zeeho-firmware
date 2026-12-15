// 功能：实现 xmlTextReaderIsEmptyElement：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderIsEmptyElement
// 地址：0xa9a04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderIsEmptyElement(int param_1)

{
  uint uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x40), iVar2 == 0)) {
    return 0xffffffff;
  }
  if ((*(int *)(iVar2 + 4) != 1) || (*(int *)(param_1 + 0x44) != 0)) {
    return 0;
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar1 = 0;
    }
    else if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0xa8) < 1)) {
      uVar1 = *(ushort *)(iVar2 + 0x3a) & 1;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
