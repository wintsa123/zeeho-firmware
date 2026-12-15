// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058ea0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059144
// 地址：0x59144
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00059144(int param_1)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x34) == 0xb) || (*(int *)(param_1 + 0x34) - 8U < 2)) ||
     (*(int *)(param_1 + 0x50) != 0)) {
    uVar1 = 0xb;
  }
  else if (*(int *)(param_1 + 0x38) == 0) {
    uVar1 = 7;
    *(undefined4 *)(param_1 + 0x50) = 2;
  }
  else {
    uVar1 = 9;
  }
  FUN_00058ea0(param_1,uVar1);
  return;
}
