// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e008
// 地址：0x8e008
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e008(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_2 = 0;
  uVar2 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xe4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
    *param_2 = *(undefined4 *)(iVar1 + 0x34);
  }
  return uVar2;
}
