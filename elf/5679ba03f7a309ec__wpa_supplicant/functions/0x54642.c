// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00054642
// 地址：0x54642
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054642(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
    iVar1 = iVar1 + 0x20;
  }
  return iVar1;
}
