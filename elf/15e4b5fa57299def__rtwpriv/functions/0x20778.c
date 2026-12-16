// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ff0、0xfffff，返回处理结果。
// 名称：FUN_00020778
// 地址：0x20778
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020778(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x10 & 0x7ff0;
  if (uVar2 == 0) {
    if ((param_2 & 0xfffff) == 0 && param_1 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 8;
    }
    return uVar1;
  }
  if (uVar2 != 0x7ff0) {
    return 4;
  }
  if ((param_2 & 0xfffff) == 0 && param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
