// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00012d00
// 地址：0x12d00
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d00(uint param_1)

{
  undefined4 uVar1;

  if (0x11 < param_1) {
    if (param_1 - 0x20 < 2) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (0xf < param_1) {
    return 0x10;
  }
  if (param_1 - 8 < 2) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
