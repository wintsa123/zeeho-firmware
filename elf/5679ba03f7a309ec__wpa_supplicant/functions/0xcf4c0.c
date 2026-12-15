// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x11c，返回处理结果。
// 名称：FUN_000cf4c0
// 地址：0xcf4c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000cf4c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x11c);
  if ((iVar1 == 4) || (iVar1 == 0x10)) {
    return false;
  }
  if ((iVar1 == 8) && (*(int *)(param_1 + 0xf4) != 0)) {
    return (*(uint *)(*(int *)(param_1 + 0xf4) + 0xa4) & 3) != 0;
  }
  return true;
}
