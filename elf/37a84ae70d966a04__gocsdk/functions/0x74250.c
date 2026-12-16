// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073fe0、FUN_00074620，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074250
// 地址：0x74250
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074250(int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(param_1 + 0xc) + -0xc) != 0) {
    FUN_00073fe0();
  }
  do {
    iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00074620(param_1 + 0x18);
  } while (iVar1 == 0);
  return;
}
