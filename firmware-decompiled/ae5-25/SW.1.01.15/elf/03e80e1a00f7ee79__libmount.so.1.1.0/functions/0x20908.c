// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// 名称：FUN_00020908
// 地址：0x20908
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00020908(int param_1)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;

  if ((*(byte *)(param_1 + 0x12) != 10 && (*(byte *)(param_1 + 0x12) & 0xf7) != 0) ||
     (bVar1 = false, *(char *)(param_1 + 0x13) == '.')) {
    return false;
  }
  sVar2 = strlen((char *)(param_1 + 0x13));
  if (6 < sVar2) {
    iVar3 = strcmp((char *)(param_1 + 0x13) + (sVar2 - 6),".fstab");
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
