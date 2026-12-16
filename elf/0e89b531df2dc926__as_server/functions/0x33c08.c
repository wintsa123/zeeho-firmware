// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037d80、FUN_00037080、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00033c08
// 地址：0x33c08
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00033c08(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xf4);
  if (uVar1 == 3) {
    uVar1 = FUN_00037d80(*(undefined4 *)(param_1 + 0xf8));
    if (*(uint *)(param_1 + 0x134) <= uVar1) {
      return true;
    }
    if (*(int *)(param_1 + 0x148) != 0) {
      uVar1 = FUN_00037080(*(undefined4 *)(param_1 + 0x144));
      return *(uint *)(param_1 + 0x13c) <= uVar1;
    }
  }
  else {
    if (uVar1 == 2) {
      return true;
    }
    if (uVar1 < 2) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","isReady",899,
                   "should never be here\n");
    }
  }
  return false;
}
