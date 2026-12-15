// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040212，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000851a8
// 地址：0x851a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000851a8(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      uVar1 = FUN_00040212(0x850e9,0x85185);
      *(undefined4 *)(param_1 + 8) = uVar1;
      if (*(int *)(param_1 + 8) == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
