// 功能：实现 xmlTextReaderMoveToFirstAttribute：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextReaderMoveToFirstAttribute
// 地址：0xa97cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToFirstAttribute(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x40), iVar1 == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(iVar1 + 4) == 1) {
    if (*(int *)(iVar1 + 0x30) != 0) {
      *(int *)(param_1 + 0x44) = *(int *)(iVar1 + 0x30);
      return 1;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      *(int *)(param_1 + 0x44) = *(int *)(iVar1 + 0x2c);
      return 1;
    }
  }
  return 0;
}
