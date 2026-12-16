// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x48c、0x490、0x4000，返回处理结果。
// 名称：FUN_00044b00
// 地址：0x44b00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00044b00(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x48c) != 0) {
    if (*(int *)(param_1 + 0x48c) == 2) {
      uVar1 = 0xc0;
    }
    else {
      uVar1 = 0x80;
    }
  }
  if (*(int *)(param_1 + 0x490) != 0) {
    uVar1 = uVar1 | 0x4000;
  }
  if (*(int *)(param_1 + 0x440) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  return uVar1;
}
