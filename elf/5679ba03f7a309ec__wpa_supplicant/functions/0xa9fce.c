// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f5e、FUN_00020fc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a9fce
// 地址：0xa9fce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a9fce(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    FUN_00020f5e(*(undefined4 *)(param_1 + 0x2b4));
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = FUN_00020fc0(param_2);
    }
    *(undefined4 *)(param_1 + 0x2b4) = uVar1;
  }
  return;
}
