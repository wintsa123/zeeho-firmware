// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、VectorAdd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00009ff0
// 地址：0x9ff0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_00009ff0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  undefined8 uVar1;

  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  uVar1 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar1 = VectorAdd(*(undefined8 *)(param_1 + 0x20),uVar1,8);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar1 = VectorAdd(*(undefined8 *)(param_2 + 0x18),uVar1,8);
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  if (*(int *)(param_1 + 0x3c) == -1 && *(int *)(param_1 + 0x38) == -1) {
    *(uint *)(param_1 + 0x38) = param_5;
    *(int *)(param_1 + 0x3c) = param_6;
  }
  if (*(int *)(param_2 + 0x3c) == -1 && *(int *)(param_2 + 0x38) == -1) {
    *(uint *)(param_2 + 0x38) = param_5 + 1;
    *(uint *)(param_2 + 0x3c) = param_6 + (uint)(0xfffffffe < param_5);
  }
  return;
}
