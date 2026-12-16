// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dbedc、FUN_000dac10、FUN_0003c840，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dbf84
// 地址：0xdbf84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dbf84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000dbedc();
  if (((iVar1 == 0) || (*(char *)(iVar1 + 0x1c) != '\0')) ||
     (uVar2 = *(uint *)(iVar1 + 0x2c), uVar2 < 2)) {
    return;
  }
  if (__asan_option_detect_stack_use_after_return == 0) {
    uVar2 = 0;
  }
  else if (*(char *)(iVar1 + 0x1c) == '\0') {
    if (*(char *)(iVar1 + 0x1c) != '\0') {
      uVar2 = FUN_000dac10();
    }
  }
  else {
    uVar2 = 0;
  }
  FUN_0003c840(uVar2,param_3,param_4,param_4);
  return;
}
