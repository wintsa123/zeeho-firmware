// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400000、0x400001、0x80000，返回处理结果。
// 名称：FUN_000450c4
// 地址：0x450c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000450c4(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  if (param_1 != 0x400000) {
    if (param_1 < 0x400001) {
      if (param_1 == 0x80000) {
        return 0;
      }
      if (param_1 < 0x80001) {
        if (param_1 == 0x20000) {
          return 0x18;
        }
        bVar2 = param_1 == 0x40000;
      }
      else {
        if (param_1 == 0x100000) {
          return 0;
        }
        bVar2 = param_1 == 0x200000;
      }
      if (bVar2) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x10;
      }
      return uVar1;
    }
    if (param_1 != 0x800000) {
      if (param_1 == 0x1000000) {
        uVar1 = 0x18;
      }
      else {
        uVar1 = 0x10;
      }
      return uVar1;
    }
  }
  return param_2 >> 1;
}
