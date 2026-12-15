// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096a48、FUN_0008e960，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008f3bc
// 地址：0x8f3bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f3bc(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x10c) != param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00096a48();
    FUN_0008e960(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
