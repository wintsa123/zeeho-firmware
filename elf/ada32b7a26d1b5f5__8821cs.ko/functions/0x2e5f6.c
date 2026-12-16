// 功能：读取 reg_classes_full_count。
// 名称：get_reg_classes_full_count
// 地址：0x2e5f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int get_reg_classes_full_count(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x118) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x118) * 0x1c + param_1;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + *(int *)(param_1 + 0x18);
    param_1 = param_1 + 0x1c;
  } while (param_1 != iVar2);
  return iVar1;
}
