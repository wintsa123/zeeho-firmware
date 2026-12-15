// 功能：实现 xmlTextReaderExpand：处理相关业务逻辑；调用 FUN_0008f140，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderExpand
// 地址：0x8f784
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderExpand(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      return *(int *)(param_1 + 0x40);
    }
    if ((*(int *)(param_1 + 0x14) != 0) && (iVar1 = FUN_0008f140(), -1 < iVar1)) {
      return *(int *)(param_1 + 0x40);
    }
  }
  return 0;
}
