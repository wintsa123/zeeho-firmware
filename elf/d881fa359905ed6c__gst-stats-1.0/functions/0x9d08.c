// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000098b8、FUN_0000c628、VectorAdd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00009d08
// 地址：0x9d08
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_00009d08(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,int param_10,uint param_11)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  if (*(int *)(param_1 + 0x6c) == -1) {
    *(undefined4 *)(param_1 + 0x6c) = param_2;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_000098b8(*(undefined4 *)(param_1 + 0x68));
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  uVar1 = FUN_0000c628(*(int *)(param_1 + 0x48) * iVar2 + param_3,*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  if (param_3 < *(uint *)(param_1 + 0x40)) {
    *(uint *)(param_1 + 0x40) = param_3;
  }
  else if (*(uint *)(param_1 + 0x44) < param_3) {
    *(uint *)(param_1 + 0x44) = param_3;
  }
  if (*(int *)(param_1 + 0x5c) == -1 && *(int *)(param_1 + 0x58) == -1) {
    *(undefined4 *)(param_1 + 0x50) = param_5;
    *(undefined4 *)(param_1 + 0x54) = param_6;
  }
  *(undefined4 *)(param_1 + 0x58) = param_5;
  *(undefined4 *)(param_1 + 0x5c) = param_6;
  if ((param_11 & 0x10) != 0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  if ((param_11 & 0x20) != 0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  if ((param_11 & 0x40) != 0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  }
  if ((param_11 & 0x80) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  if ((param_11 & 0x100) != 0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  if ((param_11 & 0x200) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  if ((param_11 & 0x400) != 0) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  if ((param_11 & 0x800) != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  if ((param_11 & 0x1000) != 0) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  if ((param_11 & 0x2000) != 0) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  if ((param_8 == -1 && param_7 == -1) || (param_10 == -1 && param_9 == -1)) {
    *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  }
  else {
    uVar3 = VectorAdd(CONCAT44(param_8,param_7),CONCAT44(param_10,param_9),8);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
  }
  return;
}
