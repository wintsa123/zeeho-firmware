// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014f34、FUN_000197c0、FUN_0001d4c8、FUN_00014064、FUN_0002fb48，操作全局量 DAT_000592e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014f90
// 地址：0x14f90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014f90(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];

  FUN_00014f34();
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_000197c0();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0001d4c8();
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00014064();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar1 = FUN_0002fb48(param_1 + 0x34);
  do {
    if (iVar1 == 0) break;
    FUN_0002b8c0(*(undefined4 *)(iVar1 + 8));
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1 + 0x34));
  FUN_0002fb1c(param_1 + 0x34);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0001c974();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_000353b8();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0001edfc();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x2c));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x28));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00030994(auStack_20);
    FUN_00031a34(auStack_20,0);
    FUN_000305a8(*(undefined4 *)(param_1 + 0x24));
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    thunk_FUN_000305a8();
  }
  FUN_000305a8(param_1);
  FUN_0002be64(&DAT_000592e0);
  return;
}
