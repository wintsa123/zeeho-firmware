// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b872
// 地址：0x4b872
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b872(int param_1)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 2) == 0) || ((*(uint *)(param_1 + 0x2c) & 4) != 0)) {
    if ((*(uint *)(param_1 + 0x28) & 1) == 0) {
      if ((*(uint *)(param_1 + 0x28) & 0x60) == 0x60) {
        uVar1 = 3;
      }
      else if ((*(uint *)(param_1 + 0x28) & 2) == 0) {
        if (((*(uint *)(param_1 + 0x28) & 8) == 0) || ((*(uint *)(param_1 + 0x34) & 7) == 0)) {
          uVar1 = 0;
        }
        else {
          uVar1 = 5;
        }
      }
      else {
        uVar1 = 4;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
